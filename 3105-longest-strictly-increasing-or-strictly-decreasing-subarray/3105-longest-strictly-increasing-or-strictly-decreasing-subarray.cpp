class Solution {
public:
    int n;
    int si;
    int solve(vector<int>& nums,int i, bool pick, int prev){
        
        if(i==n) return 0;

        if(pick){
            int pickIn=0;
            if(si && nums[i]>prev){
                pickIn=1+solve(nums,i+1,true,nums[i]);
            }
            else if(!si && nums[i]<prev){
                pickIn=1+solve(nums,i+1,true,nums[i]);
            }
            return pickIn;
        }
        else{
            int fromCurr=1+solve(nums,i+1,true,nums[i]);
            int fromNext=solve(nums,i+1,false,0);
            return max(fromCurr,fromNext);
        }
    }

    int longestMonotonicSubarray(vector<int>& nums) {
        n=nums.size();
        si=true;
        int strictInc=solve(nums,0,false,0);

        si=false;
        int strictDec=solve(nums,0,false,0);
        
        return max(strictInc,strictDec);
    }
};