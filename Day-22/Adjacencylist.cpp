#include <iostream>
#include <vector>
using namespace std;

int main() {
    int V, E;

    cout << "Enter the number of vertices and edges: ";
    cin >> V >> E;

    vector<vector<int>> adj(V);

    for (int i = 1; i <= E; i++) {
        int u, v;
        cout << "Enter edge " << i << ": ";
        cin >> u >> v;

        // For an undirected graph
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    cout << "\nAdjacency List:\n";
    for (int i = 0; i < V; i++) {
        cout << i << " -> ";
        for (int x : adj[i]) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}