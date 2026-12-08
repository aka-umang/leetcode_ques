class Solution {
public:
    int ns,nt;
    bool solve(string &s, string &t){
        vector<int>next(nt+1,-1);
        vector<int>curr(nt+1,-1);
        
        for(int j=0;j<=nt;j++){
            next[j]=true;
        }
 
        for(int i=ns-1;i>=0;i--){
            curr[nt]=false;
            for(int j=nt-1;j>=0;j--){

                bool notPick=curr[j+1];
                bool pick=(s[i]==t[j])?next[j+1]: false;

                curr[j]= pick || notPick;
            }
            swap(next,curr);
        }
        return next[0];
    }
    
    bool isSubsequence(string s, string t) {
        ns=s.size(); 
        nt=t.size();
        

        return solve(s,t); 
    }
};