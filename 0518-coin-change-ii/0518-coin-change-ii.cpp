class Solution {
public:
    int n;
    
    int solve(vector<int>& coins,int amount){
        vector<vector<unsigned int>>dp(n+1,vector<unsigned int>(amount+1,0));

        for(int idx=0;idx<=n;idx++) dp[idx][0]=1;

        for(int idx=n-1;idx>=0;idx--){
            for(int target=0;target<=amount;target++){
                unsigned int take=(target>=coins[idx])? dp[idx][target-coins[idx]]: 0;
                unsigned int notTake=dp[idx+1][target];
                dp[idx][target]=take+notTake;
            }
        }
        return dp[0][amount];
    }

    int change(int amount, vector<int>& coins) {
        n=coins.size();
        return solve(coins,amount);
    }
};