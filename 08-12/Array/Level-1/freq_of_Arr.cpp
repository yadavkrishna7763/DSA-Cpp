#include <iostream>
using namespace std;
int freq_Check(int arr[], int n, int key)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            count++;
        }
    }
    return count;
}
int main()
{
        int arr[4];
    for (int i=0;i<4;i++){
        cin>>arr[i];
    }

    cout<<freq_Check(arr,4,4);

    return 0;
}