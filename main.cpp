#include<iostream>
using namespace std;

int main(){
int arr[5] = {5, 9, 0, 24, 36};
 int brr[4];



// for(int i = 0 ; i < 6; i++){
//     brr[i] = arr [i];
//     if(i == 3){
//         brr[i]= 15;;
//     }
//     else if( i > 3){
//         brr[i] = arr[i-1];
//     } else {
//         brr[i] = arr[i];
//     }
// }
// for (int i = 0; i < 6; i++){
//     cout<<brr[i];
// }
for (int i = 0; i < 4; i++){
    brr[i] = arr[i];

    if (i >= 2) {
        brr[i] = arr[i + 1];
    } else {
         brr[i] = arr[i];
    }
      
    
    }
    for (int i = 0; i < 4; i++){
        cout<<brr[i];
    }
}
