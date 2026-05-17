#include<iostream>
#include<vector>
#include<queue>

using namespace std;

typedef pair<int, int> P;

// Dijkstra Function
void dijkstra(vector<P> graph[], int vertices, int source)
{
    vector<int> distance(vertices, 999);

    priority_queue<P, vector<P>, greater<P>> pq;

    distance[source] = 0;

    pq.push({0, source});

    while(!pq.empty())
    {
        int dist = pq.top().first;

        int vertex = pq.top().second;

        pq.pop();

        for(auto neighbor : graph[vertex])
        {
            int nextVertex = neighbor.first;

            int weight = neighbor.second;

            // Relaxation
            if(distance[vertex] + weight< distance[nextVertex])
            {
                distance[nextVertex] = distance[vertex] + weight;

                pq.push({distance[nextVertex], nextVertex});
            }
        }
    }

    cout << "\nShortest Distances:\n";

    for(int i = 0; i < vertices; i++)
    {
        cout << source << " -> " << i << " = " << distance[i] << endl;
    }
}

int main()
{
    int vertices, edges;

    cout << "Enter number of vertices: ";

    cin >> vertices;

    cout << "Enter number of edges: ";

    cin >> edges;

    vector<P> graph[100];

    cout << "Enter edges and weights:\n";

    for(int i = 0; i < edges; i++)
    {
        int u, v, w;

        cin >> u >> v >> w;

        graph[u].push_back({v, w});

        graph[v].push_back({u, w});
    }

    int source;

    cout << "Enter source vertex: ";

    cin >> source;

    // Function call
    dijkstra(graph, vertices, source);

    return 0;
}