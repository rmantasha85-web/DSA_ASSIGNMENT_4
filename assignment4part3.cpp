
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int V = 7;

void addEdge(vector<int> adj[], int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void BFS(vector<int> adj[], int start) {
    bool visited[V] = {false};
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << current << " ";

        for (int neighbor : adj[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << endl;
}

void DFSUtil(vector<int> adj[], int vertex, bool visited[]) {
    visited[vertex] = true;
    cout << vertex << " ";

    for (int neighbor : adj[vertex]) {
        if (!visited[neighbor]) {
            DFSUtil(adj, neighbor, visited);
        }
    }
}

void DFS(vector<int> adj[], int start) {
    bool visited[V] = {false};

    cout << "DFS Traversal: ";
    DFSUtil(adj, start, visited);
    cout << endl;
}

int main() {
    vector<int> adj[V];

    addEdge(adj, 0, 1);
    addEdge(adj, 0, 2);
    addEdge(adj, 0, 3);
    addEdge(adj, 1, 2);
    addEdge(adj, 1, 4);
    addEdge(adj, 2, 3);
    addEdge(adj, 2, 4);
    addEdge(adj, 3, 4);
    addEdge(adj, 3, 5);
    addEdge(adj, 4, 5);
    addEdge(adj, 4, 6);
    addEdge(adj, 5, 6);

    cout << "GRAPH IMPLEMENTATION\n";

    cout << "\nAdjacency List:\n";

    for (int i = 0; i < V; i++) {
        cout << i << ": ";

        for (int neighbor : adj[i]) {
            cout << neighbor << " ";
        }

        cout << endl;
    }

    cout << "\nStarting Vertex: 6\n\n";

    BFS(adj, 6);
    DFS(adj, 6);

    return 0;
}
