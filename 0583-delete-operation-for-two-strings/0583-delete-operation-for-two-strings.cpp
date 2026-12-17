class Solution {
public:
    int n,m;
    
    int lcs(string& s,string& t){ 
        vector<int>next(m+1,0);

        for(int i=n-1;i>=0;i--){
            vector<int>curr(m+1,0);
            for(int j=m-1;j>=0;j--){
                if(s[i]==t[j]){
                    curr[j]= 2+next[j+1];
                }
                else{
                    int l1=curr[j+1];
                    int l2=next[j];
                    curr[j]= max(l1,l2);
                }
            }
            swap(next,curr);
        }
        return next[0];
    }

    int minDistance(string word1, string word2) {
        n=word1.size();
        m=word2.size();
        
        int len=lcs(word1,word2);  
        return n+m-len;
    }
};