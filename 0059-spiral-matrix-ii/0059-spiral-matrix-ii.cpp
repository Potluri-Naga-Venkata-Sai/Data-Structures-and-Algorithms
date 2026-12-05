class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> grid(n, vector<int>(n, 0));
        int upto = n * n;
        int top = 0, bottom = n - 1;
        int left = 0, right = n - 1;
        int num = 1;

        while(top <= bottom && left <= right){
            for(int j = left; j <= right; j++){
                grid[top][j] = num++;
            }
            top++;
            for(int i = top; i <= bottom; i++) {
                grid[i][right] = num++;
            }
            right--;

            if(top <= bottom) {
                for(int j = right; j >= left; j--) {
                    grid[bottom][j] = num++;
                }
                bottom--;
            }

            if(left <= right) {
                for(int i = bottom; i >= top; i--) {
                    grid[i][left] = num++;
                }
                left++;
            }
        }
        return grid;
    }
};