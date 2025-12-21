#include <iostream>
using namespace std;
int main() {

    // palindrome 
     cout<<"Enter Your Array Size ";
    int n; cin>>n;
    int arr[50];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
     int st=0; int end=n-1;
     bool isPalindrome = true;
       while(st<end){
        if(arr[st]!=arr[end]){
           isPalindrome = false;
          break;
        }else{
          st++;
          end--;
        }
       }
      
    if(isPalindrome) cout<<"palindrome";
    else cout<<"Not a palindrome";
    return 0;
}