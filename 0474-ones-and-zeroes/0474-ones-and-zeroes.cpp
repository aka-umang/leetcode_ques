class Solution {
public:
    int M,N;
    int n;
    vector<int>count_1;
    vector<int>count_0;

    int solve(vector<string>& strs){
        
        vector<vector<vector<int>>>dp(n+1,
            vector<vector<int>>(N+1,
                vector<int>(M+1,0)
            )
        );
       
        for(int i=n-1;i>=0;i--){
            for(int ones=N;ones>=0;ones--){
                for(int zeroes=M;zeroes>=0;zeroes--){
                    int new_ones=ones+count_1[i];
                    int new_zeroes=zeroes+count_0[i];

                    int pick=(new_ones<=N && new_zeroes<=M)? dp[i+1][new_ones][new_zeroes]: -1;
                    int notPick=dp[i+1][ones][zeroes];

                    if(pick!=-1) pick++;

                    dp[i][ones][zeroes]=max(pick,notPick);
                }
            }
        }
        return dp[0][0][0];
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

        return solve(strs);
    }
};