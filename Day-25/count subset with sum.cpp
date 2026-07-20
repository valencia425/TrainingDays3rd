#include <vector>
using namespace std;

class Solution {
    int countSubsets(vector<int> &arr, int target, int n,
                     vector<vector<int>> &dp) {

        if (n == 0) {
            return (target == 0);
        }

        if (dp[n][target] != -1)
            return dp[n][target];

        if (arr[n - 1] <= target) {
            int include_count =
                countSubsets(arr, target - arr[n - 1], n - 1, dp);

            int exclude_count =
                countSubsets(arr, target, n - 1, dp);

            dp[n][target] = include_count + exclude_count;
        } else {
            dp[n][target] =
                countSubsets(arr, target, n - 1, dp);
        }

        return dp[n][target];
    }

public:
    int perfectSum(vector<int>& arr, int target) {
        int n = arr.size();

        vector<vector<int>> dp(n + 1,
                               vector<int>(target + 1, -1));

        return countSubsets(arr, target, n, dp);
    }
};