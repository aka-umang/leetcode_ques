class Solution {
public:
    int n;
    int solve(vector<int>& nums,int i, bool pick, int prev, bool si){
        
        if(i==n) return 0;

        if(pick){
            int pickIn=0;
            if(si && nums[i]>prev){
                pickIn=1+solve(nums,i+1,true,nums[i],si);
            }
            if(!si && nums[i]<prev){
                pickIn=1+solve(nums,i+1,true,nums[i],si);
            }
            return pickIn;
        }
        else{
            int fromCurr=1+solve(nums,i+1,true,nums[i],si);
            int fromNext=solve(nums,i+1,false,0,si);
            return max(fromCurr,fromNext);
        }
    }

    int longestMonotonicSubarray(vector<int>& nums) {
        n=nums.size();

        int strictInc=solve(nums,0,false,0,true);
        int strictDec=solve(nums,0,false,0,false);
        
        return max(strictInc,strictDec);
    }
};