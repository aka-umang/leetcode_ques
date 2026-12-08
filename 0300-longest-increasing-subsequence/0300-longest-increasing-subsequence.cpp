class Solution {
public:
    int n;
    int solve(vector<int>& nums){
        vector<int>next(n+1,0);
        vector<int>curr(n+1,0);

        for(int i=n-1;i>=0;i--){
            
            for(int prevIdx=0;prevIdx<=n;prevIdx++){
                int notPick=next[prevIdx];
                int pick=(prevIdx==n || nums[prevIdx]<nums[i])? 1+next[i]:0;
                
                curr[prevIdx]= max(pick,notPick);
            }
            swap(next,curr);
        }
        return next[n];
    }

    int lengthOfLIS(vector<int>& nums) {
        n=nums.size();
        return solve(nums);
    }
};