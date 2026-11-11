#include <iostream>
using namespace std;
void sec_Largest(int arr[], int n)
{
    int largest = arr[0];

    int sec_largest = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            sec_largest = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest && arr[i] > sec_largest)
        {
            sec_largest = arr[i];
        }
    }
    cout << sec_largest << endl;
}
int main()
{
    int arr[] = {5, 5, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    sec_Largest(arr, n);
}