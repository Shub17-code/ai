#include<iostream>
#include<vector>
#include<queue>
#include<set>

using namespace std;

// Goal State
vector<int> goal = {1,2,3,4,5,6,7,8,0};

// Structure for Puzzle State
struct Node
{
    vector<int> state;

    int g, h, f;
};

// Comparator for Priority Queue
struct compare
{
    bool operator()(Node a, Node b)
    {
        return a.f > b.f;
    }
};

// Heuristic Function
int heuristic(vector<int> state)
{
    int count = 0;

    for(int i = 0; i < 9; i++)
    {
        if(state[i] != 0 && state[i] != goal[i])
        {
            count++;
        }
    }

    return count;
}

// A* Algorithm
void astar(vector<int> start)
{
    priority_queue<Node, vector<Node>, compare> pq;

    set<vector<int>> visited;

    Node startNode;

    startNode.state = start;

    startNode.g = 0;

    startNode.h = heuristic(start);

    startNode.f = startNode.g + startNode.h;

    pq.push(startNode);

    while(!pq.empty())
    {
        Node current = pq.top();

        pq.pop();

        // Print current state
        for(int i = 0; i < 9; i++)
        {
            cout << current.state[i] << " ";

            if((i + 1) % 3 == 0)
            {
                cout << endl;
            }
        }

        cout << endl;

        // Goal Check
        if(current.state == goal)
        {
            cout << "Goal State Reached";

            return;
        }

        visited.insert(current.state);

        int zero;

        for(int i = 0; i < 9; i++)
        {
            if(current.state[i] == 0)
            {
                zero = i;
            }
        }

        vector<vector<int>> moves;

        // Up
        if(zero > 2)
        {
            vector<int> temp = current.state;

            swap(temp[zero], temp[zero - 3]);

            moves.push_back(temp);
        }

        // Down
        if(zero < 6)
        {
            vector<int> temp = current.state;

            swap(temp[zero], temp[zero + 3]);

            moves.push_back(temp);
        }

        // Left
        if(zero % 3 != 0)
        {
            vector<int> temp = current.state;

            swap(temp[zero], temp[zero - 1]);

            moves.push_back(temp);
        }

        // Right
        if(zero % 3 != 2)
        {
            vector<int> temp = current.state;

            swap(temp[zero], temp[zero + 1]);

            moves.push_back(temp);
        }

        // Add new states
        for(auto move : moves)
        {
            if(visited.find(move) == visited.end())
            {
                Node next;

                next.state = move;

                next.g = current.g + 1;

                next.h = heuristic(move);

                next.f = next.g + next.h;

                pq.push(next);
            }
        }
    }
}

int main()
{
    vector<int> start(9);

    cout << "Enter start state (9 numbers): ";

    for(int i = 0; i < 9; i++)
    {
        cin >> start[i];
    }

    astar(start);

    return 0;
}