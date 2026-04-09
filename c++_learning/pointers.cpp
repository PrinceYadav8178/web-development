// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int x = 10;
// //     float y = 23;

// //     //create a pointer that can store addres of x;
// //     //as x is an integer variable , so we need a pointer;
// //     //that can store address of integr type
// //     int *ptr = &x;
// //     cout<<ptr<<endl;

// //     float *ptrf = &y;
// //     cout<<ptrf;
// //     return 0;
// // }



// //addition by pointer
// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int x, y;
// //     cin>>x>>y;

// //     int *ptrx = &x;
// //     int *ptry = &y;

// //     int result;

// //     int *ptr_result = &result;

// //     *ptr_result = *ptrx + *ptry;

// //     cout<<result<<" "<<*ptr_result<<endl;

// //     return 0;
// // }


// //print element of index
// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] = {1, 2, 3, 4, 5};
//     int *ptr = arr;
//     // //print the address of first element or 0 index
//     // cout<<arr<<endl;
//     // cout<<arr+0<<endl;
//     // cout<<arr[0]<<endl;
//     // cout<<ptr<<endl;

//     // //second element 
//     // cout<<arr+1<<endl;

//     // //print all address
//     // for(int i=0; i<5; i++)
//     // cout<<*(arr+i)<<endl;

//     //print all the value 
//     for (int i=0; i<5;  i++)
//     cout<<ptr[i]<<" ";
    
//     //ptr all the address
//     for(int i=0; i<5; i++)
//     cout<<ptr+i<<" ";

//     //print all the address(2nd option)
//     for(int i=0; i<5; i++){
//         cout<<*ptr<<" ";
//         ptr++;
//     }

//     //addition
//     ptr = ptr+3;
//     cout<<*ptr<<endl;
// }




#include<iostream>
using namespace std;
int main(){
    char arr[5] =  "1234";
    char *ptr = arr;
    cout<<arr<<endl;
    cout<<ptr<<endl;
    cout<<(void*)arr<<endl;

    return 0;
}