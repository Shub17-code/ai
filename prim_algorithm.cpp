#include<iostream>

using namespace std;

// Function to find Minimum Spanning Tree
void prims(int graph[100][100], int vertices)
{
    bool visited[100] = {false};

    visited[0] = true;

    int edges = 0;

    cout << "\nEdge : Weight\n";

    while(edges < vertices - 1)
    {
        int min = 999;

        int x = 0;
        int y = 0;

        for(int i = 0; i < vertices; i++)
        {
            if(visited[i] == true)
            {
                for(int j = 0; j < vertices; j++)
                {
                    if(visited[j] == false && graph[i][j])
                    {
                        if(graph[i][j] < min)
                        {
                            min = graph[i][j];

                            x = i;

                            y = j;
                        }
                    }
                }
            }
        }

        cout << x << " - " << y << " : " << graph[x][y] << endl;

        visited[y] = true;

        edges++;
    }
}

int main()
{
    int vertices;

    cout << "Enter number of vertices: ";

    cin >> vertices;

    int graph[100][100];

    cout << "Enter adjacency matrix:\n";

    for(int i = 0; i < vertices; i++)
    {
        for(int j = 0; j < vertices; j++)
        {
            cin >> graph[i][j];
        }
    }

    // Function call
    prims(graph, vertices);

    return 0;
}