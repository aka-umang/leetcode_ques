class Solution {
public:
    int n;
    
    int solve(const vector<int>&nums){     
        vector<int>next(2,-1);
        int next_1=0;
        int next_0=INT_MIN;
      
        
        for(int i=n-1;i>=0;i--){
            int curr_1=0;
            int curr_0=0;
            for(int pick=1;pick>=0;pick--){
                if(pick){
                    int pickIn=next_1;
                    int stop=0;
                    curr_1= max(nums[i]+pickIn , stop);
                }
                else{
                    int fromCurr=next_1;
                    int fromNext=next_0;
                    curr_0= max(nums[i]+fromCurr,fromNext);
                }
            }
            swap(next_1,curr_1);
            swap(next_0,curr_0);
        }

        return next_0;
    }

    int maxSubArray(vector<int>& nums) {
        n=nums.size();
        return solve(nums);
    }
};