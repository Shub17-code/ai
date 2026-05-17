#include<iostream>
#include<vector>
#include<queue>

using namespace std;

vector<int> graph[100];
bool visited[100] = {false};

// Recursive BFS Function
void bfs(queue<int>& q)
{
    // Base Condition
    if(q.empty())
    {
        return;
    }

    int vertex = q.front();

    q.pop();

    cout << vertex << " ";

    for(int neighbor : graph[vertex])
    {
        if(!visited[neighbor])
        {
            visited[neighbor] = true;

            q.push(neighbor);
        }
    }

    // Recursive Call
    bfs(q);
}

int main()
{
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "Enter edges:\n";

    for(int i = 0; i < edges; i++)
    {
        int u, v;

        cin >> u >> v;

        graph[u].push_back(v);

        graph[v].push_back(u); // Undirected Graph
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    queue<int> q;

    visited[start] = true;

    q.push(start);

    cout << "BFS Traversal: ";

    bfs(q);

    return 0;
}