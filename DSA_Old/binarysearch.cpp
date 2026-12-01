#include <iostream>
#include <fstream>
using namespace std;
void binary_search(int arr[], int n, int key, ostream& out)
{
    int low = 0;
    int high = n - 1;

    while (low <= high)

    {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key)
        {
            out << mid;
            return;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else if (arr[mid] > key)
        {
            high = mid - 1;
        }
        
    }
    out << "element not found";
}
int main()
{
    int arr[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    ofstream outputFile("output.txt");

    cout << "Searching in array..." << endl;
    binary_search(arr, n, 30, cout);
    cout << endl;

    if (outputFile.is_open())
    {
        outputFile << "Searching in array..." << endl;
        binary_search(arr, n, 30, outputFile);
        outputFile << endl;
        outputFile.close();
    }
    return 0;
}