class Solution {
public:
    int n,m;
    int solve(string &s1, string &s2){
        vector<int>next(m,0);

        for(int i=n-1;i>=0;i--){
            vector<int>curr(m,0);
            for(int j=m-1;j>=0;j--){
                if(s1[i]==s2[j]){
                    curr[j]= 2ll*s1[i] + ((i+1<n && j+1<m)? next[j+1]:0); 
                }
                else{
                    int sum1=(i+1<n)?next[j]:0;
                    int sum2=(j+1<m)?curr[j+1]:0;
                    curr[j]= max(sum1,sum2);
                }
            }
            swap(next,curr);
        }
        return next[0];
    }

    int minimumDeleteSum(string s1, string s2) {
        n=s1.size();
        m=s2.size();
        
        long long sum= solve(s1,s2);

        int sum1=0;
        for(int i=0;i<n;i++) sum1+=s1[i];

        int sum2=0;
        for(int i=0;i<m;i++) sum2+=s2[i];

        return sum1+sum2-sum;
    }
};