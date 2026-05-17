#include<iostream>
#include<algorithm>

using namespace std;

// Structure for Job
struct Job
{
    char id;

    int deadline;

    int profit;
};

// Comparator function
bool compare(Job a, Job b)
{
    return a.profit > b.profit;
}

// Job Scheduling Function
void jobScheduling(Job jobs[], int n)
{
    // Sort jobs by profit
    sort(jobs, jobs + n, compare);

    int slot[100];

    // Initialize slots
    for(int i = 0; i < 100; i++)
    {
        slot[i] = -1;
    }

    int totalProfit = 0;

    cout << "\nSelected Jobs:\n";

    for(int i = 0; i < n; i++)
    {
        // Find free slot from deadline backwards
        for(int j = jobs[i].deadline - 1; j >= 0; j--)
        {
            if(slot[j] == -1)
            {
                slot[j] = i;

                totalProfit += jobs[i].profit;

                cout << jobs[i].id << " ";

                break;
            }
        }
    }

    cout << "\n\nMaximum Profit = " << totalProfit;
}

int main()
{
    int n;

    cout << "Enter number of jobs: ";

    cin >> n;

    Job jobs[100];

    cout << "Enter Job ID, Deadline and Profit:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> jobs[i].id >> jobs[i].deadline >> jobs[i].profit;
    }

    // Function call
    jobScheduling(jobs, n);

    return 0;
}