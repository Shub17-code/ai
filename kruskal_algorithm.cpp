#include<iostream>
#include<algorithm>

using namespace std;

// Structure for edges
struct Edge
{
    int u, v, weight;
};

// Comparator for sorting
bool compare(Edge a, Edge b)
{
    return a.weight < b.weight;
}

// Parent array
int parent[100];

// Find function
int find(int x)
{
    while(parent[x] != x)
    {
        x = parent[x];
    }

    return x;
}

// Union function
void unionSet(int x, int y)
{
    parent[find(x)] = find(y);
}

// Kruskal Function
void kruskal(Edge graph[], int vertices, int edges)
{
    // Sort edges
    sort(graph, graph + edges, compare);

    // Initialize parent array
    for(int i = 0; i < vertices; i++)
    {
        parent[i] = i;
    }

    int totalCost = 0;

    int count = 0;

    cout << "\nEdges in MST:\n";

    for(int i = 0; i < edges; i++)
    {
        int u = graph[i].u;

        int v = graph[i].v;

        int weight = graph[i].weight;

        // Check cycle
        if(find(u) != find(v))
        {
            cout << u << " - " << v << " : " << weight << endl;

            totalCost += weight;

            unionSet(u, v);

            count++;
        }

        // MST complete
        if(count == vertices - 1)
        {
            break;
        }
    }

    cout << "\nMinimum Cost = " << totalCost;
}

int main()
{
    int vertices, edges;

    cout << "Enter number of vertices: ";

    cin >> vertices;

    cout << "Enter number of edges: ";

    cin >> edges;

    Edge graph[100];

    cout << "Enter source destination weight:\n";

    for(int i = 0; i < edges; i++)
    {
        cin >> graph[i].u >> graph[i].v >> graph[i].weight;
    }

    // Function call
    kruskal(graph, vertices, edges);

    return 0;
}