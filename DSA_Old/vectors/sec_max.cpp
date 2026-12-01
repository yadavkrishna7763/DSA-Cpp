#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int sec_max(vector<int> &arr)
{
    int max = INT_MIN;
    int secMax = INT_MIN;
    for(int i=0; i<arr.size(); i++){
        if(arr[i]>max){
            secMax =max;
            max=arr[i];
        }
        else if(arr[i]>secMax && arr[i]<max){
            secMax=arr[i];
        }
    }
    return secMax;
}
int main(){
    vector<int> arr={12, 35, 1, 10, 34, 1};
    cout<<sec_max(arr);
    return 0;
} 