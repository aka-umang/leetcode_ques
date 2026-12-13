class Solution {
public:
    int n,m;
    int solve(vector<vector<int>>&dp,string& s,string& t, int i, int j){
        if(i==n) return 1;
        if(j==m) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int notPick=solve(dp,s,t,i,j+1);
        int pick=(s[i]==t[j])?
                    solve(dp,s,t,i+1,j+1):
                    0;
        return dp[i][j]= pick+notPick;
    }

    int numDistinct(string s, string t) {
        n=t.size();
        m=s.size();
        vector<vector<int>>dp(n,
            vector<int>(m,-1)
        );
        return solve(dp,t,s,0,0);
    }
};