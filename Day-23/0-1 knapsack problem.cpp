#include <vector>
#include <algorithm>

class Solution {
  public:
    int knapsack(int W, std::vector<int> &val, std::vector<int> &wt) {

        int n=val.size();
        

        std::vector<int> dp(W + 1, 0);

        for (int i = 0; i < n; i++) {
            for (int w = W; w >= wt[i]; w--) {
                dp[w] = std::max(dp[w], val[i] + dp[w - wt[i]]);
            }
        }

        return dp[W];
    }
};