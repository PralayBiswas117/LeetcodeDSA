class Solution {
public:
    int m,n;
    int solve(int i,int j,vector<vector<int>>& grid, vector<vector<int>>& moveCost
    ,vector<vector<int>>& dp){
        if(i == m-1){
            return grid[i][j];
        }

        if(dp[i][j] != INT_MAX){
            return dp[i][j];
        }

        int ans = INT_MAX;

        for(int k=0;k<n;k++){
            int cost = grid[i][j] + moveCost[grid[i][j]][k] + solve(i+1,k,grid,moveCost,dp);

            ans = min(ans,cost);
        }

        return dp[i][j] = ans;
    }
    int minPathCost(vector<vector<int>>& grid, vector<vector<int>>& moveCost) {
       m = grid.size();
       n = grid[0].size();

       int ans = INT_MAX;

       vector<vector<int>> dp(m,vector<int>(n,INT_MAX));

       for(int i=0;i<n;i++){
        ans = min(ans,solve(0,i,grid,moveCost,dp));
       } 

       return ans;
    }
};