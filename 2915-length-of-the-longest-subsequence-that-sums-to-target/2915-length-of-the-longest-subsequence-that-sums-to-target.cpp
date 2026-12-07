class Solution {
public:
    int n;
    int solve(vector<int>& nums, int target){
        vector<vector<int>>dp(n+1,vector<int>(target+1,-1));
        // if(sum<0) return -1;

        for(int sum=0;sum<=target;sum++)    dp[n][sum]= (sum==0)?0:-1;
       
       
        for(int i=n-1;i>=0;i--){
            for(int sum=0;sum<=target;sum++){

                int pick= (sum-nums[i]>=0)? dp[i+1][sum-nums[i]]:-1;
                if(pick!=-1) pick+=1;

                int notPick=dp[i+1][sum];
                dp[i][sum]= max(pick,notPick);
            }
        }
        
      return dp[0][target];
    }

    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        n=nums.size();
        return solve(nums,target);
    }
};