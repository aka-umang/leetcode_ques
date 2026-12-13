class Solution {
public:
    int n,m;
    typedef long long ll;
    int solve(string& s,string& t){
        
        vector<ll>next(m+1,1);
        
        for(int i=n-1;i>=0;i--){
            vector<ll>curr(m+1,0);
            for(int j=m-1;j>=0;j--){
                int notPick=curr[j+1];
                int pick=(s[i]==t[j])?
                            next[j+1]:
                            0;
                curr[j]= 1LL*pick+notPick;
            }
            swap(next,curr);
        }
        return next[0];
    }

    int numDistinct(string s, string t) {
        n=t.size();
        m=s.size();
        return solve(t,s);
    }
};