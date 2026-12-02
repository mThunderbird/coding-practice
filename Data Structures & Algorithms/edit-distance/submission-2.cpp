#include <limits>

class Solution {
public:
    int minDistance(string word1, string word2) {
        // monkeys
        // money => 2

        // netcde
        // netcde  => 3

        // horse
        // ros

        // delete from w1, delete from w2, delete from both are the possible choices
        int n = word1.size();
        int m = word2.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1));

        // delete all remaining when i=0, j>0 or i>0, j=0
        for(int i = 1; i <= n; i ++)
            dp[i][0] = i;
        for(int j = 1; j <= m; j ++)
            dp[0][j] = j;

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j ++) {
                if(word1[i-1] == word2[j-1]) {
                    dp[i][j] = dp[i-1][j-1];
                }
                else {
                    dp[i][j] = 1 + std::min(
                        std::min(
                            dp[i-1][j],
                            dp[i][j-1]
                        ),
                        dp[i-1][j-1]
                    );
                }
            }
        }

        return dp[n][m];
    }
};
