#include <iostream>

#include <climits>
using namespace std;
int sec_smallest(int arr[], int n)
{
    int smallest = arr[0];
    int sec_Smallest =INT_MAX;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < smallest)
        {
            sec_Smallest = smallest;
            smallest = arr[i];
        }
        else if (arr[i] > smallest && arr[i] < sec_Smallest)
        {
            sec_Smallest = arr[i];
        }
    }

    return sec_Smallest;
}

int main()
{
    int arr[] = {12, 45, 23, 67, 34};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << sec_smallest(arr, n);
}