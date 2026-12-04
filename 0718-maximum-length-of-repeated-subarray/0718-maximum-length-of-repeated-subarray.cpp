class Solution {
public:
    int n1,n2;
    
    int solve(vector<int>& nums1, vector<int>& nums2, int i,int j, bool pick){
        
        vector<vector<vector<int>>>dp(n1+1,
            vector<vector<int>>(n2+1,
                vector<int>(2,0)
            )
        );
       
        for(int i=n1-1;i>=0;i--){
            for(int j=n2-1;j>=0;j--){
                for(int pick=1;pick>=0;pick--){
                    if(pick){
                        int pickIn=(nums1[i]==nums2[j])?1+dp[i+1][j+1][1]:0;
                        dp[i][j][pick]= pickIn;
                    }
                    else{
                        int fromCurr=(nums1[i]==nums2[j])?1+dp[i+1][j+1][1]:0;
                        int fromNext1=dp[i+1][j][0];
                        int fromNext2=dp[i][j+1][0];

                        dp[i][j][pick]= max({fromCurr,fromNext1,fromNext2});
                    }
                }
            }
        }
        return dp[0][0][0];
    }

    int findLength(vector<int>& nums1, vector<int>& nums2) {
        n1=nums1.size();
        n2=nums2.size();
      
        return solve(nums1,nums2,0,0,false);
    }
};