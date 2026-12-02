class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int n=nums.size();
        int p=-1;
        int a=0,maxi=0;

        for(int i=0;i<n;i++){
            if(p>=nums[i]){
                p=nums[i];
                a=nums[i];
            }
            else{
                a+=nums[i];
                p=nums[i];
            }
            maxi=max(maxi,a);
        }

        return maxi;
    }
};