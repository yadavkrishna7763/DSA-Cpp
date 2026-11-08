#include <iostream>
using namespace std;
void sorted_Or_Not(int arr[],int n){
    for (int i=0;i<n-1; i++){
        if(arr[i]>arr[i+1]){
            cout<< "Not Sorted"<< endl;
            return;

        }
        
        
    }
    cout << "Sorted" << endl;


}
int main(){

int arr[7];
    int n=sizeof(arr)/sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    sorted_Or_Not(arr,n);    
    return 0;
}