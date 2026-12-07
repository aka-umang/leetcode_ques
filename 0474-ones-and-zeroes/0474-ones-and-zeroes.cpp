class Solution {
public:
    int M,N;
    int n;
    vector<int>count_1;
    vector<int>count_0;

    int solve(vector<vector<vector<int>>> &dp,vector<string>& strs, int i, int ones, int zeroes){
        if(i==n){
            return (ones<=N && zeroes<=M)?0:INT_MIN;
        }

        if(dp[i][ones][zeroes]!=INT_MIN) return dp[i][ones][zeroes];

        int new_ones=ones+count_1[i];
        int new_zeroes=zeroes+count_0[i];

        int pick=(new_ones<=N && new_zeroes<=M)? solve(dp,strs,i+1,new_ones,new_zeroes): -1;
        int notPick=solve(dp,strs,i+1,ones,zeroes);

        if(pick!=-1) pick++;

        return dp[i][ones][zeroes]=max(pick,notPick);
    }

    int findMaxForm(vector<string>& strs, int m_0, int n_1) {
        M=m_0,
        N=n_1;
        n=strs.size();

        count_1.resize(n,-1);
        count_0.resize(n,-1);

        for(int i=0;i<n;i++){
            int one=0;
            int zero=0;
            for(auto& ch:strs[i]){
                if(ch=='1') one++;
                else zero++;
            }
            count_1[i]=one;
            count_0[i]=zero;
        }

        vector<vector<vector<int>>>dp(n,
            vector<vector<int>>(n_1+1,
                vector<int>(m_0+1,INT_MIN)
            )
        );

        return solve(dp,strs,0,0,0);
    }
};