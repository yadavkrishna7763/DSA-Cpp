#include <iostream>
#include <vector>
using namespace std;
int reverse(vector<int> &arr)
{
    int first = 0;
   
    int last =arr.size()-1 ;
    while (first<last)
    {
        swap(arr[first], arr[last]);
        first++;
        last--;
    }
    return 0;
}
int main(){
    vector<int> arr={1, 2, 3, 4, 5};
    reverse(arr);
    for(int i=0; i< arr.size(); i++)
    {
        cout<< arr[i]<< endl;
    }

}