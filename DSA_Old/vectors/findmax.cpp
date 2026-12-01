#include <iostream>
#include <vector>
using namespace std;
int max(vector<int>& arr){
    int maxi=arr[0];
    for(int i=0; i<arr.size();i++){
        if(arr[i]>maxi){
            maxi=arr[i];
        }

    }
    return maxi;
}
int main(){
    vector<int> arr={10, 25, 7, 40, 15};
    // cout << "enter elements of array";
    // cin >> arr;
    cout<< max(arr);
    return 0;
}

