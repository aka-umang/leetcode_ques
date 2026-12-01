class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n=arr.size();
        vector<int>prefix(n,0);
        prefix[0]=arr[0];

        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+arr[i];
        }

        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if((j-i+1)%2){ //odd
                    ans+=prefix[j];
                    if(i!=0) ans-=prefix[i-1];
                }
            }
        }
        return ans;
    }
};