class Solution {
    void solve(vector<vector<int>>& maze, int row, int col,
               string path, vector<string>& ans,
               int n, vector<vector<bool>>& visited) {

        // Destination reached
        if (row == n - 1 && col == n - 1) {
            ans.push_back(path);
            return;
        }

        visited[row][col] = true;

        // Down
        if (row + 1 < n && maze[row + 1][col] == 1 &&
            !visited[row + 1][col]) {
            solve(maze, row + 1, col, path + 'D', ans, n, visited);
        }

        // Left
        if (col - 1 >= 0 && maze[row][col - 1] == 1 &&
            !visited[row][col - 1]) {
            solve(maze, row, col - 1, path + 'L', ans, n, visited);
        }

        // Right
        if (col + 1 < n && maze[row][col + 1] == 1 &&
            !visited[row][col + 1]) {
            solve(maze, row, col + 1, path + 'R', ans, n, visited);
        }

        // Up
        if (row - 1 >= 0 && maze[row - 1][col] == 1 &&
            !visited[row - 1][col]) {
            solve(maze, row - 1, col, path + 'U', ans, n, visited);
        }

        // Backtrack
        visited[row][col] = false;
    }

public:
    vector<string> ratInMaze(vector<vector<int>>& maze) {

        int n = maze.size();
        vector<string> ans;

        // If start or destination is blocked
        if (maze[0][0] == 0 || maze[n - 1][n - 1] == 0)
            return ans;

        vector<vector<bool>> visited(n, vector<bool>(n, false));

        solve(maze, 0, 0, "", ans, n, visited);

        return ans;
    }
};