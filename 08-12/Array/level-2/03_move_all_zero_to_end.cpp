#include <iostream>
using namespace std;
void zero_in_last(int arr[], int n)
{
    int nonZeroIndex = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            arr[nonZeroIndex] = arr[i];
            nonZeroIndex++;
        }
    }
    for (int i = nonZeroIndex; i < n; i++)
    {
        arr[i] = 0;
    }
}
int main()
{
    int arr[] = {0,0,0,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    zero_in_last(arr, n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}