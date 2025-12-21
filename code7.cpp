#include <iostream>
using namespace std;
int main() {

    //Count even and odd numbers
    cout<<"Enter Your Array Size ";
    int n; cin>>n;
    int Even=0; int Odd=0;
    int arr[50];
    for(int i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i]%2 == 0){
            Even++;
        }else{
            Odd++;
        }
    }
    cout<<"Even "<<Even<<endl<<"Odd "<<Odd;
    return 0;
}