#include <iostream>
using namespace std;
int main() {
    // Find the sum of elements
    
    cout<<"Enter Array Size ";
    int n; cin>>n;
     int sum=0;
     int arr[50];
    for(int i=0; i<n; i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<sum;
    return 0;
}