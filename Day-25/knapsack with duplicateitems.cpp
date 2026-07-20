#include <vector>
#include <algorithm>
#include <cstdlib>

class Solution {
  public:
    int knapSack(std::vector<int>& val, std::vector<int>& wt, int capacity) {

        int n = val.size();

        std::vector<std::vector<int>> dp(n + 1, std::vector<int>(capacity + 1, 0));

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= capacity; j++) {

                if (wt[i - 1] <= j) {
                    dp[i][j] = std::max(
                        val[i - 1] + dp[i][j - wt[i - 1]], // Notice dp[i], not dp[i-1]
                        dp[i - 1][j]
                    );
                }
                else {
                    dp[i][j] = dp[i - 1][j];
                }
            }
        }

        return dp[n][capacity];
    }
};
