class Solution {
public:
    int n;
    
    int solve(const vector<int>&nums){
        vector<vector<int>>dp(n+1,vector<int>(2,-1));
        dp[n][1]=0;
        dp[n][0]=INT_MIN;
        
        for(int i=n-1;i>=0;i--){
            for(int pick=1;pick>=0;pick--){
                if(pick){
                    int pickIn=dp[i+1][1];
                    int stop=0;
                    dp[i][pick]= max(nums[i]+pickIn , stop);
                }
                else{
                    int fromCurr=dp[i+1][1];
                    int fromNext=dp[i+1][0];
                    dp[i][pick]= max(nums[i]+fromCurr,fromNext);
                }
            }
        }
        return dp[0][0];
    }

    int maxSubArray(vector<int>& nums) {
        n=nums.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return solve(nums);
    }
};