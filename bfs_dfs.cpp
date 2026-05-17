#include<iostream>
#include<vector>
#include<queue>

using namespace std;

vector<int> graph[100];
bool visited[100];

// DFS Function
void dfs(int vertex)
{
    visited[vertex] = true;

    cout << vertex << " ";

    for(int neighbor : graph[vertex])
    {
        if(!visited[neighbor])
        {
            dfs(neighbor);
        }
    }
}

// BFS Function
void bfs(int start)
{
    bool bfsVisited[100] = {false};

    queue<int> q;

    bfsVisited[start] = true;

    q.push(start);

    while(!q.empty())
    {
        int vertex = q.front();

        q.pop();

        cout << vertex << " ";

        for(int neighbor : graph[vertex])
        {
            if(!bfsVisited[neighbor])
            {
                bfsVisited[neighbor] = true;

                q.push(neighbor);
            }
        }
    }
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

        graph[v].push_back(u); // Undirected graph
    }

    int choice, start;

    while(true)
    {
        cout << "\n1. DFS";
        cout << "\n2. BFS";
        cout << "\n3. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        if(choice == 1)
        {
            for(int i = 0; i < 100; i++)
            {
                visited[i] = false;
            }

            cout << "Enter starting vertex: ";
            cin >> start;

            cout << "DFS Traversal: ";

            dfs(start);

            cout << endl;
        }

        else if(choice == 2)
        {
            cout << "Enter starting vertex: ";
            cin >> start;

            cout << "BFS Traversal: ";

            bfs(start);

            cout << endl;
        }

        else if(choice == 3)
        {
            cout << "Program Ended";

            break;
        }

        else
        {
            cout << "Invalid Choice";
        }
    }

    return 0;
}