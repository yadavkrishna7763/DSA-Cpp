#include <iostream>
using namespace std;
void rev(int arr[], int n)
{
    int start = 0;

    int end = n - 1;
    do
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    } while (start < end);
}
int main()
{
    int arr[5];
    for (int i = 0; i < 5; i++)
    {

        cin >> arr[i];
    }
    rev(arr,5);
    for (int i = 0; i < 5; i++)
    {

        cout << arr[i]<<endl;
    }

    return 0;
}