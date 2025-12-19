#include <iostream>
using namespace std;
int main() {
   // Reverse Array
   int n;
   cout<<"Enter array Size: ";
   cin>>n;
   int arr[n];
   cout<<"Enter Your elements : ";
   for(int i=0; i<n; i++){
    cin>>arr[i];
   } 
   int st=0, end = n-1;
   while (st<end){
    swap(arr[st], arr[end]);
        st++;
        end--;
   }
   
   cout<<"Reverse Array: ";
   for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
   }
    
    return 0;
}