class Solution {
public:
    int n;
    int solve(string &s){
        
        vector<int>next(n,0);        
        
        for(int i=n-1;i>=0;i--){
            vector<int>curr(n,0); 
            curr[i]=1; 
            for(int j=i+1;j<n;j++){
                
                int mila=0;
                if(s[i]==s[j]){
                    mila=2+next[j-1];
                }
                mila=max(mila,next[j]);
                mila=max(mila,curr[j-1]);
                curr[j]=mila;
            }
            swap(curr,next);
        }
        return next[n-1];
    }
    
    int minInsertions(string s) {
        n=s.size();
        return n-solve(s);
    }
};