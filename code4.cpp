#include <iostream>
using namespace std;

//Binary Search
int binarysrch(int * arr, int n, int key ){
        int st=0, end=n-1;
        while(st<=end){
           int mid = st + (end - st) / 2;
            if(arr[mid]==key){
                return mid;
            }else if(arr[mid] < key){
               st = mid +1;
            }else{
                end = mid -1 ; 
            }
        }
        return -1;
    }
int main() {
     cout<<"Enter Your Array Size ";
     int n; cin>>n;
     int arr[n];
     cout<<"Enter Your Element ";
     for(int i=0; i<n; i++){
        cin>>arr[i];
     }
     cout<<"Please Enter Your key  ";
     int key; cin>>key;
    cout<<binarysrch(arr, n, key);
    return 0;
}