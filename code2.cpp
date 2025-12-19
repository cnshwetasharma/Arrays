#include <iostream>
using namespace std;

//Linear search
int linearsearch(int *arr, int n , int key){
    for(int i =0; i<n; i++){
        if(arr[i]==key){
            return i;
        
        }
    }
    return -1;
 } 
int main() {
  cout<<"Enter Your Array Size ";
  int a;
  cin>>a;
  cout<<"Enter Your Number ";
  int arr[a];
  for(int i=0; i<a; i++){
    cin>>arr[i];
  }
  cout<<"Please Enter Your key ";
  int key; cin>>key;
   
   cout<<linearsearch(arr, a, key);
    return 0;
}