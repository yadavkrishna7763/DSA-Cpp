#include <iostream>
using namespace std;
int product(int arr[], int n)
{

    int mul = 1;
    for (int i = 0; i < n; i++)
    {
        mul *= arr[i];
    }
    return mul;
}
int main()
{
    
    int arr[4];
    int n=sizeof(arr)/sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout<< product(arr,n);

    return 0;
}