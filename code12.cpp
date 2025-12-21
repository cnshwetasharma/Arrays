#include <iostream>
using namespace std;
int main() {
  // Remove duplicates from array

 cout<<"Enter Your Array Size ";
 int n; cin>>n;
 int arr[50];
 for(int i=0; i<n; i++){
    cin>>arr[i];
  }
  for(int i=0; i<n; i++){
    bool Duplicate=false;
    for(int j=0; j<i; j++){
        if(arr[i]==arr[j]){
          Duplicate= true;
          break;
        }
    }
     if(!Duplicate){
            cout << arr[i] << " ";
        }
  }
       
    return 0;
}