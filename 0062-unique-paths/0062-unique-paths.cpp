class Solution {
public:
    int check(int n, int m, vector<vector<int>>& dp){
        if(n < 0 || m < 0){
            return 0;
        }
        if(m == 0 && n == 0){
            return 1;
        }
        if(dp[n][m] != - 1){
            return dp[n][m];
        }
        int top = check(n - 1, m, dp);
        int left = check(n, m - 1, dp);
        return dp[n][m] = top + left;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int> (n, - 1));
        return check(m - 1, n - 1, dp);
    }
};