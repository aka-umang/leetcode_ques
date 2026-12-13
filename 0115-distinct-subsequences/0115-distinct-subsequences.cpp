class Solution {
public:
    int n,m;
    typedef long long ll;
    int solve(string& s,string& t){
        
        vector<vector<ll>>dp(n+1,
            vector<ll>(m+1,0)
        );
 
        for(int j=0;j<=m;j++)   dp[n][j]=1;

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                int notPick=dp[i][j+1];
                int pick=(s[i]==t[j])?
                            dp[i+1][j+1]:
                            0;
                dp[i][j]= 1LL*pick+notPick;
            }
        }
        return dp[0][0];
    }

    int numDistinct(string s, string t) {
        n=t.size();
        m=s.size();
        return solve(t,s);
    }
};