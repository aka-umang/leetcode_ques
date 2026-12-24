class Solution {
public:
    int n;
    
    int solve(vector<vector<int>>&dp,int idx,int target,vector<int>& coins){
        if(target<0) return 0;
        if(target==0) return 1;
        if(idx==n) return 0;

        if(dp[idx][target]!=-1) return dp[idx][target];

        int take=solve(dp,idx,target-coins[idx],coins);
        int notTake=solve(dp,idx+1,target,coins);
        return dp[idx][target]=take+notTake;
    }

    int change(int amount, vector<int>& coins) {
        n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return solve(dp,0,amount,coins);
    }
};