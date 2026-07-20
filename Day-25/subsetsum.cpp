
#include <vector>
using namespace std;

class Solution {
    bool checkSubsetSum(vector<int> &arr, int target, int n) {
        if (target == 0)
            return true;
        if (n == 0)
            return false;
        if (arr[n - 1] <= target) {
            bool include = checkSubsetSum(arr, target - arr[n - 1], n - 1);
            bool exclude = checkSubsetSum(arr, target, n - 1);
            return include || exclude;
        }
        return checkSubsetSum(arr, target, n - 1);
    }
public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        int n = arr.size();
        return checkSubsetSum(arr, sum, n);
    }
};