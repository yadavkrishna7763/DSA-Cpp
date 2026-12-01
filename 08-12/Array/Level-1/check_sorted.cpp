#include <iostream>
#include <vector>
using namespace std;
void sorted_Or_Not(const vector<int>& arr)
{
    for (int i = 0; i < arr.size() - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            cout << "Not Sorted" << endl;
            return;
        }
    }
    cout << "Sorted" << endl;
}
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    sorted_Or_Not(arr);
    return 0;
}