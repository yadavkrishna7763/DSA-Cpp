#include <iostream>
#include <vector>
using namespace std;
void twoSum(vector<int> &arr, int target)
{
    int left = 0;
    int right = arr.size() - 1;
    do
    {
        int sum = arr[left] + arr[right];
        if (sum == target)
        {
            cout << "Two Sum found" << endl;
            cout << "index first= " << left << " And Digit = " << arr[left] << endl
                 << "index sec = " << right << " = And Digit = " << arr[right]<<endl;

            return;
        }
        else if (sum < target)
        {
            left++;
        }
        else if (sum > target)
        {
            right--;
        }

    } while (left < right);
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 6, 8};
    int target = 10;
    twoSum(arr, target);
    return 0;
}