class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int row = obstacleGrid[0].size();
        int col = obstacleGrid.size();
        vector<vector<int>> dp(col, vector<int>(row, 0));
        
        if(obstacleGrid[0][0] == 1){
            return 0;
        }
        dp[0][0] = 1;
        for(int i = 0; i < col; i++){
            for(int j = 0; j < row; j++){
                if( i == 0 && j == 0 ){
                    continue;
                }
                if(obstacleGrid[i][j] == 1){
                    dp[i][j] = 0;
                }else{
                    int up = 0;
                    int left = 0;
                    if( i > 0 ){
                        up = dp[i - 1][j];
                    }
                    if( j > 0 ){
                        left = dp[i][j - 1];
                    }
                    dp[i][j] = up + left;
                }
            }
        }
        return dp[col - 1][row - 1];
    }
};