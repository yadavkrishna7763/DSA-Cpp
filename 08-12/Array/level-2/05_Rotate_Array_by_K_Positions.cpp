#include <iostream>
using namespace std;
int main(){
    int k;
    cin>> k;
    int arr[]={1,2,3,4,5};
    int n= sizeof(arr)/sizeof(arr[0]);
    k=k%n;
    if(k==0){
        return;
    }
    int start=0;
    
    cout<<k;
    return 0;
}