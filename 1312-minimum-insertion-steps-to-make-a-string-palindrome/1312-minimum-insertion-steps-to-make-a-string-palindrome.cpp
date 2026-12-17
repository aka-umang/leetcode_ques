class Solution {
public:
    int n;
    int solve(string &s){
        vector<vector<int>>dp(n,vector<int>(n,0));
        
        for(int i=0;i<n;i++){
            dp[i][i]=1;
        }
      
        for(int i=n-1;i>=0;i--){
            for(int j=i+1;j<n;j++){
                
                int mila=0;
                if(s[i]==s[j]){
                    mila=2+dp[i+1][j-1];
                }
                mila=max(mila,dp[i+1][j]);
                mila=max(mila,dp[i][j-1]);
                dp[i][j]=mila;
            }
        }
        return dp[0][n-1];
    }
    
    int minInsertions(string s) {
        n=s.size();
        return n-solve(s);
    }
};