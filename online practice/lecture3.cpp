// #include<iostream>
// using namespace std;

// void printrange(int start, int end){
//     while(start<=end){
//         cout<<start<<" ";
//         start = start + 1;
//     }
// }


// int main(){
//     int start =3;
//     int end  = 10;
//     printrange(start, end);

// }



#include<iostream>
using namespace std;
void printarray(int a[], int n){
    cout<<"the elements of the arry are ";
    for(int i=0; i<n; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int a[] = {7,8,9,4,5};

    int n= sizeof(a)/sizeof(a[0]);

    cout<<"the number of element in array are = "<<n<<endl;

    printarray(a,n);

}