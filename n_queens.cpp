#include<iostream>

using namespace std;

int board[20][20];

bool column[20];

bool leftDiagonal[40];

bool rightDiagonal[40];

// Function to solve N-Queens
bool solve(int row, int n)
{
    // All queens placed
    if(row == n)
    {
        return true;
    }

    for(int col = 0; col < n; col++)
    {
        // Check constraints
        if(column[col] == false && leftDiagonal[row - col + n - 1] == false && rightDiagonal[row + col] == false)
        {
            // Place queen
            board[row][col] = 1;

            column[col] = true;

            leftDiagonal[row - col + n - 1] = true;

            rightDiagonal[row + col] = true;

            // Recursive call
            if(solve(row + 1, n))
            {
                return true;
            }

            // Backtrack
            board[row][col] = 0;

            column[col] = false;

            leftDiagonal[row - col + n - 1] = false;

            rightDiagonal[row + col] = false;
        }
    }

    return false;
}

int main()
{
    int n;

    cout << "Enter number of queens: ";

    cin >> n;

    // Initialize board
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            board[i][j] = 0;
        }
    }

    // Initialize arrays
    for(int i = 0; i < n; i++)
    {
        column[i] = false;
    }

    for(int i = 0; i < 2*n - 1; i++)
    {
        leftDiagonal[i] = false;

        rightDiagonal[i] = false;
    }

    if(solve(0, n))
    {
        cout << "\nSolution:\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                cout << board[i][j] << " ";
            }

            cout << endl;
        }
    }

    else
    {
        cout << "No Solution";
    }

    return 0;
}