class Solution {
public:
    int n;
    
    //O(N*N) O(N/2 + N*N)
    bool solve_memo(vector<vector<int>>&dp, string& s, int i, int j){ //recursively check for pallin
        if(i>=j) return true;
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i]==s[j]){
            return dp[i][j]= solve_memo(dp,s,i+1,j-1);
        }
        else {
            return dp[i][j]= false;
        }
    }

    int countSubstrings(string s) {
        n=s.size();
        int count=0;
        
        vector<vector<int>>dp(n,vector<int>(n,-1));
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(solve_memo(dp,s,i,j)){
                    count++;
                }
            }
        }
        return count;
    }
};