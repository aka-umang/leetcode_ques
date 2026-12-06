class Solution {
public:
    int n;

    int solve(string& s){
        vector<vector<int>>dp(n,vector<int>(n,-1));
        int count=0;

        for(int i=n-1;i>=0;i--){
            for(int j=n-1;j>=i;j--){
                if(s[i]==s[j]){
                    dp[i][j]= (i+1>=j-1)? true : dp[i+1][j-1];
                }
                else {
                    dp[i][j]= false;
                }
                
                if(dp[i][j]){       
                    count++;
                }
            }
        }
        
        return count;
    }

    int countSubstrings(string s) {
        n=s.size();
       
        return solve(s);
    }
};