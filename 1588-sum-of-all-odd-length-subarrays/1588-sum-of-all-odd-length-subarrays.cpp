class Solution {
public:
    int n;
    
    int solve(vector<int>& arr, int i, bool pick, int sum, int len){
        if(i==n){
            return (pick && (len&1)==1)?sum:0;
        }

        if(pick){
            int pickIn=solve(arr,i+1,true,sum+arr[i],len+1);
            int stop=sum;

            int ans=pickIn;
            if(len&1) ans+=stop;
            return ans;
        }
        else{
            int fromCurr=solve(arr,i+1,true,arr[i],1);
            int fromNext=solve(arr,i+1,false,0,0);
            return fromCurr+fromNext;
        }
    }

    int sumOddLengthSubarrays(vector<int>& arr) {
        n=arr.size();

        return solve(arr,0,false,0,0);
    }
};