#include <iostream>
#include <vector>
#include <list>
#include <stack>
using namespace std;

class Graph {
    int n; // Number of nodes
    list<int>* adj; // Adjacency list

public:
    Graph(int n) {
        this->n = n;
        adj = new list<int>[n];
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v); // Directed graph
    }

    void DFS(int start) {
        vector<bool> visited(n, false);
        stack<int> s;
        s.push(start);
        
        while (!s.empty()) {
            int node = s.top();
            s.pop();

            if (!visited[node]) {
                cout << node << " ";
                visited[node] = true;
            }

            // Traverse adjacency list in reverse order for correct order output
            for (list<int>::reverse_iterator it = adj[node].rbegin(); it != adj[node].rend(); ++it) {
                if (!visited[*it]) {
                    s.push(*it);
                }
            }
        }
    }

    ~Graph() {
        delete[] adj;
    }
};

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;
    Graph g(n);

    cout << "Enter edges (u v):\n";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g.addEdge(u, v);
    }

    int start;
    cout << "Enter starting node for DFS: ";
    cin >> start;

    cout << "DFS Order: ";
    g.DFS(start);
    cout << endl;

    return 0;
}
