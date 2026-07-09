class Solution {
public:
    int findFloor(vector<int>& arr, int x) {
        int st = 0;
        int end = arr.size() - 1;
        int ans = -1;

        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (arr[mid] <= x) {
                ans = mid;      // possible floor
                st = mid + 1;   // search right
            } else {
                end = mid - 1;  // search left
            }
        }

        return ans;
    }
};