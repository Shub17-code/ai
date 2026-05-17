#include<iostream>

using namespace std;

// Function for Selection Sort
void selectionSort(int arr[], int n)
{
    for(int i = 0; i < n - 1; i++)
    {
        int min = i;

        // Find minimum element
        for(int j = i + 1; j < n; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }

        // Swap elements
        int temp = arr[i];

        arr[i] = arr[min];

        arr[min] = temp;
    }
}

// Function to display array
void display(int arr[], int n)
{
    cout << "\nSorted Array:\n";

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int n;

    cout << "Enter number of elements: ";

    cin >> n;

    int arr[100];

    cout << "Enter array elements:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Function call
    selectionSort(arr, n);

    display(arr, n);

    return 0;
}