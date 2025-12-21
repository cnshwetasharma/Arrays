#include <iostream>
using namespace std;
int main(){

    // Find duplicate elements
 cout<<"Enter Your Array Size ";
 int n; cin>>n;
  int arr[50];
  for(int i=0; i<n; i++){
        cin>>arr[i];
  }
   for(int i=0; i<n; i++){
    for(int j=i+1; j<n; j++){
    if(arr[i]==arr[j]){
        cout << arr[i] << " ";
        break;
    }
   }
}
    return 0;
}