#include <vector>

using namespace std;

class Solution {
    void dfs(vector<vector<int>>& adj, int node, vector<bool>& visited) {
        visited[node] = true;

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(adj, neighbor, visited);
            }
        }
    }

public:
    bool checkPath(int V, vector<vector<int>>& edges, int src, int dest) {

        vector<vector<int>> adj(V);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(V, false);

        dfs(adj, src, visited);

        return visited[dest];
    }
};