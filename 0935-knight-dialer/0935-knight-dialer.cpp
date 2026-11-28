class Solution {
public:
    vector<pair<int,int>> dir={{-2,1},{-2,-1},{2,1},{2,-1},{-1,2},{1,2},{-1,-2},{1,-2}};
    int Mod=1e9+7;

    int solve(vector<vector<int>>&grid,int I,int J,int N){
         
        vector<vector<vector<int>>>dp(4,
            vector<vector<int>>(3,
                vector<int>(N+1,-1)
            )
        );

        for(int i=0;i<4;i++){
            for(int j=0;j<3;j++){
                dp[i][j][0]=1;
            }
        }

        for(int n=1;n<=N;n++){
            for(int i=0;i<4;i++){
                for(int j=0;j<3;j++){
                    
                    int ways=0;
                    for(int d=0;d<8;d++){
                        int r=i+dir[d].first;
                        int c=j+dir[d].second;
                        if(r<0 || c<0 || r>=4 || c>=3) continue;
                        if(grid[r][c]==-1) continue;

                        ways=(ways+dp[r][c][n-1])%Mod;
                    }
                    dp[i][j][n]=ways;
                }
            }
        }
        return dp[I][J][N];
    }

    int knightDialer(int n) {
        vector<vector<int>>grid={{1,2,3},{4,5,6},{7,8,9},{-1,0,-1}};
    
        int ans=0;
        for(int i=0;i<4;i++){
            for(int j=0;j<3;j++){
                if(grid[i][j]==-1) continue;
                ans=(ans+solve(grid,i,j,n-1))%Mod;
            }
        }
        return ans;
    }
};