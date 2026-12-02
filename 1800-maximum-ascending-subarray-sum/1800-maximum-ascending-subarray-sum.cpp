class Solution {
public:
    int n;
    
    int solve(vector<vector<vector<int>>>&dp,vector<int>& nums, int i, bool pick, int prev){
        if(i==n) return 0;
        if(dp[i][pick][prev]!=-1) return dp[i][pick][prev];

        if(pick){
            int pickIn=0;
            if(prev<nums[i]){
                pickIn=nums[i]+solve(dp,nums,i+1,true,nums[i]);
            }
            return dp[i][pick][prev]=pickIn;
        }
        else{
            int fromCurr=nums[i]+solve(dp,nums,i+1,true,nums[i]);
            int fromNext=solve(dp,nums,i+1,false,0);
            return dp[i][pick][prev]= max(fromCurr,fromNext);
        }
    }

    int maxAscendingSum(vector<int>& nums) {
        n=nums.size();
        int maxi=*max_element(nums.begin(),nums.end());

        vector<vector<vector<int>>>dp(n,
            vector<vector<int>>(2,
                vector<int>(maxi+1,-1)
            )
        );

        return solve(dp,nums,0,false,0);
    }
};