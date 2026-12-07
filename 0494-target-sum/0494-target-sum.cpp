class Solution {
public:
    int n;
    int Target;
    int arrSum;

    int solve(vector<int>& nums){
        int Range=2*arrSum+1;
        vector<vector<int>>dp(n+1,vector<int>(Range,-1));
        
        for(int sum=-arrSum; sum<=arrSum ;sum++){
            dp[n][sum+arrSum]= (sum==Target)?1:0;
        }
       
        for(int i=n-1;i>=0;i--){
            for(int sum=-arrSum; sum<=arrSum ;sum++){
                int idx1=sum+nums[i]+arrSum;
                int idx2=sum-nums[i]+arrSum;

                int plus=  (idx1>=0 && idx1<Range)? dp[i+1][idx1]: 0;
                int minus= (idx2>=0 && idx2<Range)? dp[i+1][idx2]: 0;
                dp[i][sum+arrSum] =plus+minus;
            }
        }
        return dp[0][0+arrSum];
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        Target=target;
        n=nums.size();
        arrSum=accumulate(nums.begin(),nums.end(),0);
        return solve(nums);
    }
};