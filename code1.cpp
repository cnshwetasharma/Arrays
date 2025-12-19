#include <iostream>
using namespace std;
int main() {
     //Find Largest in Array 
     cout<<"Enter Your Array size ";
     int a;
     cin>>a;
    int arr[a];
    int max=0;
    int n = sizeof(arr)/sizeof(int);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
   cout<<max;
    return 0;
}