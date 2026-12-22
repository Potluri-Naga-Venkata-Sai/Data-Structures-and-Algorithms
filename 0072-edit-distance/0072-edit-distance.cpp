
class Solution {
public:
    int minDistance(string word1, string word2) {

        // Step 1: Get lengths of both strings
        int m = word1.size();
        int n = word2.size();

        // Step 2: Create DP table
        vector<vector<int>> dp(
            m + 1, vector<int>(n + 1, 0)
        );

        // Step 3: Base case - word2 is empty
        for (int i = 0; i <= m; i++) {
            dp[i][0] = i;
        }

        // Step 4: Base case - word1 is empty
        for (int j = 0; j <= n; j++) {
            dp[0][j] = j;
        }

        // Step 5: Fill the DP table
        for (int i = 1; i <= m; i++) {

            for (int j = 1; j <= n; j++) {

                // Step 6: If characters match
                if (word1[i - 1] == word2[j - 1]) {

                    dp[i][j] = dp[i - 1][j - 1];

                }

                // Step 7: If characters don't match
                else {

                    int insertOp = dp[i][j - 1];
                    int deleteOp = dp[i - 1][j];
                    int replaceOp = dp[i - 1][j - 1];

                    dp[i][j] = 1 + min({
                        insertOp,
                        deleteOp,
                        replaceOp
                    });
                }
            }
        }

        // Step 8: Return final answer
        return dp[m][n];
    }
};
