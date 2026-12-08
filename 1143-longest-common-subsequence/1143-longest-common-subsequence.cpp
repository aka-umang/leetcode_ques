class Solution {
public:
    int n,m;
    
    int solve(string text1, string text2){
        vector<int>next(m+1,-1);
        for(int j=0;j<=m;j++)   next[j]=0;
       
        for(int i=n-1;i>=0;i--){
            vector<int>curr(m+1,0);
            for(int j=m-1;j>=0;j--){

                int notPick1=next[j];
                int notPick2=curr[j+1];
                int pick=(text1[i]==text2[j])?next[j+1]:INT_MIN;
                if(pick!=INT_MIN){
                    pick++;
                }
                curr[j]= max({pick,notPick1,notPick2});
            }
            swap(next,curr);
        }
        return next[0];
    }

    int longestCommonSubsequence(string text1, string text2) {
        n=text1.size();
        m=text2.size();
        
        return solve(text1,text2);
    }
};