#include <iostream>
#include <vector>
using namespace std;

void reverseArray(vector<int> &arr)
{
    int left = 0;
    int right = arr.size() - 1;
    while (left < right)
    {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    int raj;
    cin >> raj;
    cout << raj << endl;
    reverseArray(arr);

    for (int x : arr)
    {
        cout << x << " "<< endl;
    }

    return 0;
}