
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int V = 6;

void addEdge(vector<int> adj[], int u, int v) {
    adj[u].push_back(v);
}

void topologicalSort(vector<int> adj[]) {
    int indegree[V] = {0};

    for (int i = 0; i < V; i++) {
        for (int neighbor : adj[i]) {
            indegree[neighbor]++;
        }
    }

    queue<int> q;

    for (int i = 0; i < V; i++) {
        if (indegree[i] == 0)
            q.push(i);
    }

    int count = 0;

    cout << "Topological Order: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << current << " ";
        count++;

        for (int neighbor : adj[current]) {
            indegree[neighbor]--;

            if (indegree[neighbor] == 0)
                q.push(neighbor);
        }
    }

    if (count != V)
        cout << "\nCycle detected! Topological sorting is not possible.";

    cout << endl;
}

int main() {
    vector<int> adj[V];

    // Course dependencies
    addEdge(adj, 0, 1);
    addEdge(adj, 0, 2);
    addEdge(adj, 1, 3);
    addEdge(adj, 2, 5);
    addEdge(adj, 3, 4);
    addEdge(adj, 4, 5);
    addEdge(adj, 1, 5);

    cout << "TOPOLOGICAL SORTING\n\n";

    cout << "Courses:\n";
    cout << "0 = Programming Fundamentals\n";
    cout << "1 = Object Oriented Programming\n";
    cout << "2 = Database Management Systems\n";
    cout << "3 = Data Structures\n";
    cout << "4 = Algorithms\n";
    cout << "5 = Software Engineering\n\n";

    topologicalSort(adj);

    return 0;
}
