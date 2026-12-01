#include <iostream>
#include <vector>
#include <algorithm>

int missing_num(std::vector<int>& arr)
{
    const int n = static_cast<int>(arr.size());
    std::sort(arr.begin(), arr.end());
    for (int i = 0; i < n; ++i)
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
    std::cin >> n;
    std::vector<int> arr(n);
    for (int& num : arr)
    {
        std::cin >> num;
    }

    std::cout << missing_num(arr);
    return 0;
}