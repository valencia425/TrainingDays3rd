
class Solution {
    int maxAreaofHistogram(vector<int> &arr) {
        int n = arr.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Smaller Element
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] >= arr[i])
                st.pop();

            if (st.empty())
                left[i] = -1;
            else
                left[i] = st.top();

            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // Next Smaller Element
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i])
                st.pop();

            if (st.empty())
                right[i] = n;
            else
                right[i] = st.top();

            st.push(i);
        }

        int maxArea = 0;

        for (int i = 0; i < n; i++) {
            int width = right[i] - left[i] - 1;
            maxArea = max(maxArea, arr[i] * width);
        }

        return maxArea;
    }

public:
    int maxArea(vector<vector<int>> &matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        vector<int> heights(cols, 0);

        // Build first histogram
        for (int j = 0; j < cols; j++)
            heights[j] = matrix[0][j];

        int max_area = maxAreaofHistogram(heights);

        // Process remaining rows
        for (int i = 1; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (matrix[i][j] == 0)
                    heights[j] = 0;
                else
                    heights[j] += matrix[i][j];
            }

            max_area = max(max_area, maxAreaofHistogram(heights));
        }

        return max_area;
    }
};