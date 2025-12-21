#include <iostream>
using namespace std;
int main() {

    // Find the second biggest element

     cout<<"Enter Your Array Size ";
    int n; cin>>n;
    int biggest;
    int arr[50];
    for(int i=0; i<n; i++){
        cin>>arr[i];
        biggest = arr[0];
        if(arr[i]>biggest){
            biggest = arr[i];
        }
    }
    int secbiggest=INT_MIN;
   for(int i=0; i<n; i++){
     if(arr[i] != biggest && arr[i] > secbiggest){
            secbiggest = arr[i];
        }
   }
   cout<<secbiggest;
    return 0;
}