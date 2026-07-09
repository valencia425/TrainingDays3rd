
class Solution {
public:
    int findTarget(vector<int>& arr, int target) {
        int st = 0;
        int end = arr.size() - 1;
        while (st <= end) {
            int mid = st + (end - st) / 2;
            if (arr[mid] == target)
                return mid;
            if (mid > st && arr[mid - 1] == target)
                return mid - 1;
            if (mid < end && arr[mid + 1] == target)
                return mid + 1;
            if (target < arr[mid])
                end = mid - 2;
            else
                st = mid + 2;
        }
        return -1;
    }
};