#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int missing_num(vector<int> &arr)
{
    int n = arr.size();
    sort(arr.begin(), arr.end());
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != i + 1)
        {
            return i + 1;
        }
    }
    return n + 1;
}
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int &num : arr)
    {
        cin >> num;
    }

    cout << missing_num(arr);
    return 0;
}