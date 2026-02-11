// //sum of an array 
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5] = {5,2,7,9,12}
     
//     int sum = 0;

//     for( int i = 0; i<5; i++){
//         sum = sum + i;

//         cout<<" the sum of an array is "<< sum;
//     }


// }


#include<iostream>
using namespace std;


void coutEvenOdd(int [], int n)


even_count=0;
odd_count=0;
for(int i=0; i<n; i++){
    if(a[i]%==0){

        even_count = +1;
    }
    else if{
        odd_count = +1;
    }
    cout<<"the count of even element "<<even_count;
    cout<<"the count of odd element "<<odd_count;

}
int main(){
    int a[]={1,2,3,4,55,6};

    int n = sizeof(a)/sizeof(a[0]);

    coutEvenOdd(a,n)
}