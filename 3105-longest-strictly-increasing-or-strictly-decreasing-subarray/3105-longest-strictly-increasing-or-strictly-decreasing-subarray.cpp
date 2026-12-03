class Solution {
public:
    int n;
    int si;

    int solve(vector<vector<vector<int>>>&dp,vector<int>& nums,int i, bool pick, int prev){
        
        if(i==n) return 0;
        if(dp[i][pick][prev]!=-1) return dp[i][pick][prev];

        if(pick){
            int pickIn=0;
            if(si && nums[i]>prev){
                pickIn=1+solve(dp,nums,i+1,true,nums[i]);
            }
            else if(!si && nums[i]<prev){
                pickIn=1+solve(dp,nums,i+1,true,nums[i]);
            }
            return dp[i][pick][prev]= pickIn;
        }
        else{
            int fromCurr=1+solve(dp,nums,i+1,true,nums[i]);
            int fromNext=solve(dp,nums,i+1,false,0);
            return dp[i][pick][prev]= max(fromCurr,fromNext);
        }
    }

    int longestMonotonicSubarray(vector<int>& nums) {
        n=nums.size();
        int maxi=*max_element(nums.begin(),nums.end());

        si=true;
        vector<vector<vector<int>>>dp1(n,
            vector<vector<int>>(2,
                vector<int>(maxi+1,-1)
            )
        );
        int strictInc=solve(dp1,nums,0,false,0);

        si=false;
        vector<vector<vector<int>>>dp2(n,
            vector<vector<int>>(2,
                vector<int>(maxi+1,-1)
            )
        );
        int strictDec=solve(dp2,nums,0,false,0);
        
        return max(strictInc,strictDec);
    }
};