//sum of an array 
#include<iostream>
using namespace std;
int main(){
    int arr[5] = {5,2,7,9,12}
     
    int sum = 0;

    for( int i = 0; i<5; i++){
        sum = sum + i;

        cout<<" the sum of an array is "<< sum;
    }


}