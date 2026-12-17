class Solution {
public:
    int n,m;
    
    int lcs(string& s,string& t){ 
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));

        for(int j=0;j<=m;j++){
            dp[n][j]=0;
        }
        for(int i=0;i<=n;i++){
            dp[i][m]=0;
        }
      
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(s[i]==t[j]){
                    dp[i][j]= 2+dp[i+1][j+1];
                }
                else{
                    int l1=dp[i][j+1];
                    int l2=dp[i+1][j];
                    dp[i][j]= max(l1,l2);
                }
            }
        }
        return dp[0][0];
    }

    int minDistance(string word1, string word2) {
        n=word1.size();
        m=word2.size();
        
        int len=lcs(word1,word2);  
        return n+m-len;
    }
};