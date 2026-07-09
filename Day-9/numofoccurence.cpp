class Solution {
    int firstOccurrence(vector<int>& arr, int target) {
        int st = 0, end = arr.size() - 1;
        int ans = -1;

        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (arr[mid] == target) {
                ans = mid;
                end = mid - 1;      // search left part
            }
            else if (arr[mid] < target) {
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return ans;
    }

    int lastOccurrence(vector<int>& arr, int target) {
        int st = 0, end = arr.size() - 1;
        int ans = -1;

        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (arr[mid] == target) {
                ans = mid;
                st = mid + 1;      // search right part
            }
            else if (arr[mid] < target) {
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return ans;
    }

public:
    int countFreq(vector<int>& arr, int target) {
        int first = firstOccurrence(arr, target);

        if (first == -1) {
            return 0;   // target not present
        }

        int last = lastOccurrence(arr, target);

        return last - first + 1;
    }
};