class Solution {
public:
    int solve(int n, int m, vector<vector<int>>& grid, vector<vector<int>>& dp){
        int min_path_sum = 0;
        if(n < 0 || m < 0){
            return INT_MAX;
        }
        if(n == 0 && m == 0){
            return grid[0][0];
        }
        if(dp[n][m] != -1){
            return dp[n][m];
        }
        int up = solve(n - 1, m , grid, dp);
        int left = solve(n, m - 1, grid, dp);

        return dp[n][m] = grid[n][m] + min(up, left);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid[0].size();
        int n = grid.size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        return solve(n - 1, m - 1, grid, dp);
        
    }
};