class Solution {
public:
    int n;
    
    int solve(vector<vector<int>>&dp ,const vector<int>&nums, int i, bool pick){
        
        if(i==n){
            return (pick==true)?0:INT_MIN;
        }
        if(dp[i][pick]!=-1) return dp[i][pick];

        if(pick){
            int pickIn=solve(dp,nums,i+1,true);
            int stop=0;
            return dp[i][pick]= max(nums[i]+pickIn , stop);
        }
        else{
            int fromCurr=solve(dp,nums,i+1,true);
            int fromNext=solve(dp,nums,i+1,false);
            return dp[i][pick]= max(nums[i]+fromCurr,fromNext);
        }
    }

    int maxSubArray(vector<int>& nums) {
        n=nums.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return solve(dp,nums,0,false);
    }
};