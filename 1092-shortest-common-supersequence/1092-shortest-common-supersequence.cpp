class Solution {
public:
    string shortestCommonSupersequence(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();

        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        //LCS filled in DP table
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(s1[i]==s2[j]){
                    dp[i][j]=1+dp[i+1][j+1];
                }
                else{
                    dp[i][j]=max(dp[i+1][j],dp[i][j+1]);
                }
            }
        }

        int i=0,j=0;
        string ans="";

        while(i<n && j<m){
            if(s1[i]==s2[j]){
                ans.push_back(s1[i]);
                i++;
                j++;
            }
            else if(dp[i+1][j]>=dp[i][j+1]){
                ans.push_back(s1[i]);
                i++;
            }
            else{
                ans.push_back(s2[j]);
                j++;
            }
        }

        while(i<n){
            ans.push_back(s1[i++]);
        }
        while(j<m){
            ans.push_back(s2[j++]);
        }

        return ans;
    }
};