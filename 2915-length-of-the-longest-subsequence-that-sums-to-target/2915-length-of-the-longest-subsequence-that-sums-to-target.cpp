class Solution {
public:
    int n;
    int solve(vector<int>& nums, int target){
        vector<int>next(target+1,-1); next[0]=0;
        vector<int>curr(target+1,-1);

        for(int i=n-1;i>=0;i--){
            for(int sum=0;sum<=target;sum++){

                int pick= (sum-nums[i]>=0)? next[sum-nums[i]]:-1;
                if(pick!=-1) pick+=1;

                int notPick=next[sum];
                curr[sum]= max(pick,notPick);
            }
            swap(next,curr);
        }
        
      return next[target];
    }

    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        n=nums.size();
        return solve(nums,target);
    }
};