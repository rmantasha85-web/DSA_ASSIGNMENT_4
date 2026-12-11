
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

const int V = 7;

void addEdge(vector<pair<int, int>> adj[], int u, int v, int weight) {
    adj[u].push_back({v, weight});
    adj[v].push_back({u, weight});
}

void dijkstra(vector<pair<int, int>> adj[], int start, int destination) {
    vector<int> distance(V, INT_MAX);
    vector<int> parent(V, -1);

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > minHeap;

    distance[start] = 0;
    minHeap.push({0, start});

    while (!minHeap.empty()) {
        int currentDistance = minHeap.top().first;
        int u = minHeap.top().second;
        minHeap.pop();

        if (currentDistance > distance[u])
            continue;

        for (auto edge : adj[u]) {
            int v = edge.first;
            int weight = edge.second;

            if (distance[u] + weight < distance[v]) {
                distance[v] = distance[u] + weight;
                parent[v] = u;
                minHeap.push({distance[v], v});
            }
        }
    }

    cout << "Shortest Distances from Vertex " << start << ":\n";

    for (int i = 0; i < V; i++) {
        cout << "Vertex " << i << ": ";

        if (distance[i] == INT_MAX)
            cout << "Unreachable\n";
        else
            cout << distance[i] << endl;
    }

    cout << "\nShortest Path to Vertex " << destination << ": ";

    if (distance[destination] == INT_MAX) {
        cout << "No path exists\n";
        return;
    }

    vector<int> path;

    for (int v = destination; v != -1; v = parent[v])
        path.push_back(v);

    for (int i = path.size() - 1; i >= 0; i--) {
        cout << path[i];

        if (i != 0)
            cout << " -> ";
    }

    cout << "\nTotal Distance: " << distance[destination] << endl;
}

int main() {
    vector<pair<int, int>> adj[V];

    // Replace these example weights with actual
    // Google Maps road distances from Part 3.

    addEdge(adj, 0, 1, 4);
    addEdge(adj, 0, 2, 5);
    addEdge(adj, 0, 3, 6);
    addEdge(adj, 1, 2, 3);
    addEdge(adj, 1, 4, 7);
    addEdge(adj, 2, 3, 2);
    addEdge(adj, 2, 4, 4);
    addEdge(adj, 3, 4, 3);
    addEdge(adj, 3, 5, 5);
    addEdge(adj, 4, 5, 2);
    addEdge(adj, 4, 6, 6);
    addEdge(adj, 5, 6, 3);

    cout << "DIJKSTRA'S ALGORITHM\n\n";

    dijkstra(adj, 6, 2);

    return 0;
}
