

class Solution {
public:
    long long calculateHours(vector<int>& piles, int k) {
        long long total_hours = 0;
        for (int bananas : piles) {
            total_hours += (bananas + k - 1) / k;
        }
        return total_hours;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int st = 1;
        int end = *max_element(piles.begin(), piles.end());
        int ans = end;
        while (st <= end) {
            int mid = st + (end - st) / 2;
            long long total_hours = calculateHours(piles, mid);
            if (total_hours <= h) {
                ans = mid;
                end = mid - 1;
            }
            else {
                st = mid + 1;
            }
        }
        return ans;
    }
};