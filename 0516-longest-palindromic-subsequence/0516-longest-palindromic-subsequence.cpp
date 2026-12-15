
class Solution {
public:
    int n;
    int solve(string &s) {
        
        vector<vector<int>>dp(n+1,
            vector<int>(n+1,0)
        );

        for(int i=0;i<n;i++){
           dp[i][i]=1;
        }

        for(int i=n-1;i>=0;i--){
            for(int j=i+1;j<n;j++){
               
                int count = 0;
                if(s[i] == s[j]) {
                    count = 2 + dp[i+1][j-1];
                }

                int noSkip1 = dp[i+1][j];
                int noSkip2 = dp[i][j-1];

                dp[i][j]= max({count, noSkip1, noSkip2});
            }
        }
        return dp[0][n-1];
    }

    int longestPalindromeSubseq(string s) {
        n = s.size();
        return solve(s);
    }
};
