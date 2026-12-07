class Solution {
public:
    int n;
    int Target;
    int arrSum;

    int solve(vector<vector<int>>&dp,vector<int>& nums, int i, int sum){
        if(i==n){
            return (sum==Target)?1:0;
        }
        if(dp[i][sum+arrSum]!=-1) return dp[i][sum+arrSum];
        int plus=solve(dp,nums,i+1,sum+nums[i]);
        int minus=solve(dp,nums,i+1,sum-nums[i]);

        return dp[i][sum+arrSum] =plus+minus;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        Target=target;
        n=nums.size();
        arrSum=accumulate(nums.begin(),nums.end(),0);
        int Range=2*arrSum+1;

        vector<vector<int>>dp(n,vector<int>(Range,-1));
        return solve(dp,nums,0,0);
    }
};