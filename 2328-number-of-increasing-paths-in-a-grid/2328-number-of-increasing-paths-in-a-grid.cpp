class Solution {
public:
    int m,n;
    int MOD=1e9+7;
    vector<pair<int,int>> dir={{1,0},{-1,0},{0,1},{0,-1}};

    int solve(vector<vector<int>>&dp,vector<vector<int>>& grid, int i, int j){
        if(dp[i][j]!=-1) return dp[i][j];
        long long ways=1;
        for(int d=0;d<4;d++){
            int r=i+dir[d].first;
            int c=j+dir[d].second;
            if(r<0 ||c<0 ||r>=m|| c>=n) continue;
            if(grid[r][c]>grid[i][j]){
                ways=(ways+solve(dp,grid,r,c))%MOD;
            }
        }
        return dp[i][j]= ways;
    }

    int countPaths(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();

        long long ans=0;
        vector<vector<int>>dp(m,vector<int>(n,-1));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans=(ans+solve(dp,grid,i,j))%MOD;
            }
        }
        return ans;
    }
};