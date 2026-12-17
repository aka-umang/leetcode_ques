class Solution {
public:
    int n;
    int solve(vector<vector<int>>&dp,string &s, int i,int j){
        
        if(i==j) return 1;
        if(i>j) return 0;

        if(dp[i][j]!=-1) return dp[i][j];
        int mila=0;
        if(s[i]==s[j]){
            mila=2+solve(dp,s,i+1,j-1);
        }
        mila=max(mila,solve(dp,s,i+1,j));
        mila=max(mila,solve(dp,s,i,j-1));
        return dp[i][j]=mila;
    }
    int minInsertions(string s) {
        n=s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return n-solve(dp,s,0,n-1);
    }
};