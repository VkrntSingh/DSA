#include<iostream>
using namespace std;

int main(){
    int arr[5] = {2, 7, 9, 15, 26};
    int brr[5];
    int sum = 24;

    for(int i = 0; i < 5; i++){
       brr[i] = arr[i];
       if(brr[i] + arr[i + 1] == sum){
        cout<<brr[i]<<arr[i + 1];
       }
    }
}