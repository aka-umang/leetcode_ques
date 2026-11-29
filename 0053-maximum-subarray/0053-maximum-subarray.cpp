class Solution {
public:
    int n;
    
    int solve(const vector<int>&nums){     
        vector<int>next(2,-1);
        next[1]=0;
        next[0]=INT_MIN;
        
        for(int i=n-1;i>=0;i--){
            vector<int>curr(2,-1);
            for(int pick=1;pick>=0;pick--){
                if(pick){
                    int pickIn=next[1];
                    int stop=0;
                    curr[pick]= max(nums[i]+pickIn , stop);
                }
                else{
                    int fromCurr=next[1];
                    int fromNext=next[0];
                    curr[pick]= max(nums[i]+fromCurr,fromNext);
                }
            }
            swap(next,curr);
        }

        return next[0];
    }

    int maxSubArray(vector<int>& nums) {
        n=nums.size();
        return solve(nums);
    }
};