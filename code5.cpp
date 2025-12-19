#include <iostream>
using namespace std;

//Subarrays
  void Subarrays(int *arr, int n){
    for(int st=0; st<n; st++){
        for(int end=st; end<n; end++){
            for(int i=st; i<=end; i++){
                cout<<arr[i];
            }
            cout<<", ";
        }
        cout<<endl;
    }
}
int main() {
     cout<<"Array Size ";
     int n; cin>>n;
     int arr[n];
     cout<<"Enter Your Array ";
     for(int i=0; i<n; i++){
        cin>>arr[i];
     }
      Subarrays(arr, n);
    return 0;
}