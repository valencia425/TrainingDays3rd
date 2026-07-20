#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

class Solution {
  public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {

        // Adjacency List
        vector<vector<pair<int,int>>> adj(V);

        for(int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            int w = edges[i][2];

            adj[u].push_back({v, w});
            adj[v].push_back({u, w});   // Undirected graph
        }

        // Distance array
        vector<int> dist(V, INT_MAX);

        // Min Heap -> {distance, node}
        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> pq;

        dist[src] = 0;
        pq.push({0, src});

        while(!pq.empty()) {

            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            // Ignore outdated entries
            if(d > dist[node])
                continue;

            // Traverse neighbours
            for(auto it : adj[node]) {

                int adjNode = it.first;
                int weight = it.second;

                if(dist[node] + weight < dist[adjNode]) {

                    dist[adjNode] = dist[node] + weight;

                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

        return dist;
    }
};