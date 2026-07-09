#include<iostream>
using namespace std;
#include<vector>
int orderAgnosticBinarySearch(vector<int> arr, int target) {
    int start = 0;
    int end = arr.size() - 1;
    bool isAscending = arr[start] < arr[end];

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == target) {
            return mid; // Target found
        }

        if (isAscending) {
            if (target < arr[mid]) {
                end = mid - 1; 
            } else {
                start = mid + 1; 
            }
        } else {
            if (target > arr[mid]) {
                end = mid - 1; 
            } else {
                start = mid + 1; 
            }
        }
    }

    return -1; 
}