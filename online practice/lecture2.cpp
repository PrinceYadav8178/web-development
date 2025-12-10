//printx matrix
// #include<iostream>
// using namespace std;
// int main(){
//     int a[3][3] = {{8,6,4} ,  {2,5,8} ,  {1,2,3}};

//     cout<<"the elements matrix are "<<endl;

//     for(int i=0; i<3; i++){
//         for(int j=0; j<3; j++){
//             cout<<a[i][j]<<" ";

            
//         }
//         cout<<endl;
//     }
//     return 0;
// }



//addition of 2d array
// #include<iostream>
// using namespace std;
// int main(){
//     int a[2][2] =  {{7,8}, {9,4}};

//     int b[2][2] = {{5,6}, {1,2}};

//     int sum[2][2];

//     for(int i=0; i<2; i++){
//         for(int j=0; j<2; j++){
//             sum[i][j] = a[i][j] + b[i][j];
//         }
//     }

//         for(int i=0; i<2; i++){
//             for(int j=0; j<2; j++){
//                 cout<<sum[i][j]<< " ";
//             }
//             cout<<endl;
//         }
    
// }



//print the diagonal  of the matrix
// #include<iostream>
// using namespace std;
// int main(){
//     int a[4][4] = {{7,8,9,4}, {4,5,6,5}, {1,2,3,6}, {1,5,9,7}};

//     cout<<"the principle diagonal elements are "<<endl;

//     for(int i=0; i<4; i++){
//         for(int j=0; j<4; j++){
//             if(i==j){
//                 cout<<a[i][j]<<" "<<endl;
//             }
//         }
//     }
//     cout<<"the secondary diagonal elements are "<<endl;
//     int k=3;
//     for(int i=0; i<4; i++){
//         cout<<a[i][k]<<" "<<endl;
//         k--;
//     }
// }


//search in a sortex matrix
#include<iostream>
using namespace std;
int main(){
    int a[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};

    int x = 1;
    int flag=0;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if (a[i][j] == x){

                flag =1;
                cout<<"the element "<<x<<" is present "<<endl;
                cout<<"the row number is "<<i<<endl;
                cout<<"the coloumn number is "<<j<<endl;
            }


        }
    }
    if(flag==0){
        cout<<"the eleemnt doesn't found";
    }
}