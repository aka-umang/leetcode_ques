class Solution {
public:
    int n,m;
    long long solve(vector<vector<int>>&dp,string &s1, string &s2,int i, int j){
        if(i==n || j==m) return 0ll;
        if(dp[i][j]!=-1) return dp[i][j];

        if(s1[i]==s2[j]){
            return dp[i][j]= 2ll*s1[i] + solve(dp,s1,s2,i+1,j+1); 
        }
        else{
            long long sum1=solve(dp,s1,s2,i+1,j);
            long long sum2=solve(dp,s1,s2,i,j+1);
            return dp[i][j]= max(sum1,sum2);
        }
    }

    int minimumDeleteSum(string s1, string s2) {
        n=s1.size();
        m=s2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        long long sum= solve(dp,s1,s2,0,0);

        long long sum1=0;
        for(int i=0;i<n;i++) sum1+=s1[i];

        long long sum2=0;
        for(int i=0;i<m;i++) sum2+=s2[i];

        return sum1+sum2-sum;
    }
};