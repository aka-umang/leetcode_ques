class Solution {
public:
    int n;
    int si;

    int solve(vector<int>& nums,int &maxi){
         vector<vector<vector<int>>>dp(n+1,
            vector<vector<int>>(2,
                vector<int>(maxi+1,-1)
            )
        );

        for(int pick=0;pick<=1;pick++){
            for(int prev=0;prev<=maxi;prev++){
                dp[n][pick][prev]=0;
            }
        }
         
        for(int i=n-1;i>=0;i--){
            for(int pick=1;pick>=0;pick--){
                for(int prev=maxi;prev>=0;prev--){
                    if(pick){
                        int pickIn=0;
                        if(si && nums[i]>prev){
                            pickIn=1+dp[i+1][1][nums[i]];
                        }
                        else if(!si && nums[i]<prev){
                            pickIn=1+dp[i+1][1][nums[i]];
                        }
                        dp[i][pick][prev]= pickIn;
                    }
                    else{
                        int fromCurr=1+dp[i+1][1][nums[i]];
                        int fromNext=dp[i+1][0][0];
                        dp[i][pick][prev]= max(fromCurr,fromNext);
                    }
                }
            }
        }
        return dp[0][0][0];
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