class Solution {
public:
    int ns,nt;
    bool solve(vector<vector<int>>&dp,string &s, string &t ,int i, int j){
        if(j==nt || i==ns){
            return (i==ns)?true:false;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        bool notPick=solve(dp,s,t,i,j+1);
        bool pick=(s[i]==t[j])?solve(dp,s,t,i+1,j+1): false;

        return dp[i][j]= pick || notPick;
    }
    
    bool isSubsequence(string s, string t) {
        ns=s.size(); 
        nt=t.size();
        
        vector<vector<int>>dp(ns,
            vector<int>(nt,-1)
        );
        return solve(dp,s,t,0,0); 
    }
};