class Solution {
public:
    int n;
 
    int solve(vector<vector<int>>&dp,vector<int>& nums, int i, int prevIdx){
        if(i==n) return 0;
        if(dp[i][prevIdx]!=-1) return dp[i][prevIdx];

        int notPick=solve(dp,nums,i+1,prevIdx);
        int pick=(prevIdx==n || nums[prevIdx]<nums[i])? 1+solve(dp,nums,i+1,i):0;
        
        return dp[i][prevIdx]= max(pick,notPick);
    }

    int lengthOfLIS(vector<int>& nums) {
        n=nums.size();
       
        vector<vector<int>>dp(n,
            vector<int>(n+1,-1)
        );

        return solve(dp,nums,0,n);
    }
};