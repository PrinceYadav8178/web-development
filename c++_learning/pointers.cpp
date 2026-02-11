// #include<iostream>
// using namespace std;
// int main(){
//     int x = 10;
//     float y = 23;

//     //create a pointer that can store addres of x;
//     //as x is an integer variable , so we need a pointer;
//     //that can store address of integr type
//     int *ptr = &x;
//     cout<<ptr<<endl;

//     float *ptrf = &y;
//     cout<<ptrf;
//     return 0;
// }



//addition by pointer
#include<iostream>
using namespace std;
int main(){
    int x, y;
    cin>>x>>y;

    int *ptrx = &x;
    int *ptry = &y;

    int result;

    int *ptr_result = &result;

    *ptr_result = *ptrx + *ptry;

    cout<<result<<" "<<*ptr_result<<endl;

    return 0;
}