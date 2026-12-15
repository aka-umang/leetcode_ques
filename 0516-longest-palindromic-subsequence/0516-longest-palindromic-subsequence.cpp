
class Solution {
public:
    int solve(vector<vector<int>>&dp,string &s, int i, int j) {
        if(i > j) return 0;
        if(i == j) return 1;

        if(dp[i][j]!=-1) return dp[i][j];

        int count = 0;
        if(s[i] == s[j]) {
            count = 2 + solve(dp,s,i+1,j-1);
        }

        int noSkip1 = solve(dp,s,i+1,j);
        int noSkip2 = solve(dp,s,i,j-1);

        return dp[i][j]= max({count, noSkip1, noSkip2});
    }

    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<vector<int>>dp(n,
            vector<int>(n,-1)
        );
        return solve(dp,s, 0, n-1);
    }
};
