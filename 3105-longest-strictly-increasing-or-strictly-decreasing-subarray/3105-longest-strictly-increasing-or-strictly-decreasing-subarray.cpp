class Solution {
public:
    int n;
    int si;

    int solve(vector<int>& nums,int &maxi){
         
        vector<vector<int>>next(2,
            vector<int>(maxi+1,0)
        );
        
        vector<vector<int>>curr(2,
            vector<int>(maxi+1,0)
        );

            
        for(int i=n-1;i>=0;i--){
            for(int pick=1;pick>=0;pick--){
                for(int prev=maxi;prev>=0;prev--){
                    if(pick){
                        int pickIn=0;
                        if(si && nums[i]>prev){
                            pickIn=1+next[1][nums[i]];
                        }
                        else if(!si && nums[i]<prev){
                            pickIn=1+next[1][nums[i]];
                        }
                       curr[pick][prev]= pickIn;
                    }
                    else{
                        int fromCurr=1+next[1][nums[i]];
                        int fromNext=next[0][0];
                        curr[pick][prev]= max(fromCurr,fromNext);
                    }
                }
            }
            swap(next,curr);
        }
        return next[0][0];
    }

    int longestMonotonicSubarray(vector<int>& nums) {
        n=nums.size();
        int maxi=*max_element(nums.begin(),nums.end());

        si=true;
       
        int strictInc=solve(nums,maxi);

        si=false;
       
        int strictDec=solve(nums,maxi);
        
        return max(strictInc,strictDec);
    }
};