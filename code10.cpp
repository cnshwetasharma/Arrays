#include <iostream>
using namespace std;
int main() {

    // Count frequency of each element
 cout<<"Enter Your Array Size ";
 int n; cin>>n;
  int arr[50];
  for(int i=0; i<n; i++){
        cin>>arr[i];
  } 
  int arr2[50]={0};
  for(int i=0; i<n; i++){
    int idx = arr[i];
    arr2[idx]++;
  }
   for(int j=0; j<n; j++){
   if(arr2[j]>0){
    cout<<j<<":"<<arr2[j]<<" ";
   }
   }
    return 0;
}