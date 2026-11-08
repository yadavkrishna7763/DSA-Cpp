#include <iostream>
using namespace std;
void first_last_ocuu(int arr[], int n, int key)
{

    int first = -1;
    int last = -1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key &&first == -1){
            first=i;
            last=i;
        }
        else if((arr[i]) == key){
            last=i;

        }
    }
    cout<<first<< endl;
    cout<<last << endl;
}
int main()
{
    int arr[7];
    int n=sizeof(arr)/sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    first_last_ocuu(arr,n,2);
    return 0;
}