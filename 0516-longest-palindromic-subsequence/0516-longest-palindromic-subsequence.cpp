
class Solution {
public:
    int n;
    int solve(string &s) {

        vector<int>next(n+1,0);

        for(int i=n-1;i>=0;i--){
            
            vector<int>curr(n+1,0);
            curr[i]=1;
            for(int j=i+1;j<n;j++){
               
                int count = 0;
                if(s[i] == s[j]) {
                    count = 2 + next[j-1];
                }

                int noSkip1 = next[j];
                int noSkip2 = curr[j-1];

               curr[j]= max({count, noSkip1, noSkip2});
            }
            swap(next,curr);
        }

        return next[n-1];
    }

    int longestPalindromeSubseq(string s) {
        n = s.size();
        return solve(s);
    }
};
