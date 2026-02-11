// /*#include<iostream>
// using namespace std;
// int main(){
//     int a[3][3],i,j;
//     for(i=0; i<3; i++){
//         for(j=0; j<3; j++){
//             cin>>a[i][j];
//         }
//     }
//     for(i=0; i<3; i++){
//         for(j=0; j<3; j++){
//             cout<<a[i][j];

//         }
//     cout<<endl;
    
//     }
// }
// int main(){
//     for(int i=0; i<3; i++){
        
//     }
// }

//  int main() {
//  // Declare and initialize a 2x3 integer array
//  int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
//  // Access and print elements
//  cout <<"Element at matrix[0][0]: "<<matrix[0][0]<< endl;
//  cout << "Element at matrix[1][2]: " << matrix[1][2] << endl;
//  // Iterate through the 2D array
//  cout << "Matrix elements:" << endl;
//  for (int i = 0; i < 2; ++i) {
//  // Rows
//  for (int j = 0; j < 3; ++j)
//  { // Columns
//  cout << matrix[i][j] << " ";
//  }
//  cout << endl;
//  }
//  return 0;
//  }*/

//  //sum of an array 
// // 
// // //sum of an array 
// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int arr[5] = {5,2,7,9,12}
     
// //     int sum = 0;

// //     for( int i = 0; i<5; i++){
// //         sum = sum + i;

// //         cout<<" the sum of an array is "<< sum;
// //     }


// // }



// //finding maximum no from the array

// // include<iostream>
// // using namespace std;
// // int main(){
// //     int a[5] = {8,6,4,2,3};
// //     int mx = 0;

// //     for(int i=0; i<5; i++){
// //         if(a[i]>mx){
// //             mx = a[i];
// //         }

// //         // cout<<"the maximum number from this array is "<<mx<<endl;
// //     }
// //     cout<<"the maximum number from this array is "<<mx<<endl;
// // }

    
// //count the even
// // 

// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int a[5] = {7,8,9,4,5};
// //     int count = 0;

// //     for(int i=0; i<5; i++){

// //         if(a[i]%2==0){


// //             count = count +1;
// //         }
// //     }
// //     cout<<"the number of even number in an array = "<<count;
// // }


// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int a[5] = {7,8,9,4,5};
// //     int value = 5;

// //     int count = 0;

// //     for(int i=0; i<5; i++){

// //         for(int j=0; j<5; j++){

// //             if(a[i] + a[j] == value ){
// //                 count = count + 1;
// //             }
// //         }
// //     }

// //     cout<<"the count of this pair haing sum is  "<<value<<"is"<<count;
// // }

// //reverse of an array
// // #include<iostream>
// // // using namespace std;
// // // int main(){
// // //     int a[5] = {7,8,9,4,5};

// // //     int b[5];

// // //     int j=0;

// // //     for(int i=4; i>=0; i--){
// // //         b[j] = a[i];
// // //         j= j+1;

// // //     }

// // //     for(int i=0; i<5; i++){
// // //         cout<<b[i]<<" ";
// // //     }




// //verse of an array part 2
// #include<iostream>
// using namespace std;
// int main(){
//     int a[5] = {7,5,9,4,2};

//     int b[5];

//     int j = 0;
//     for(int i=4; i>=0; i--){
//         b[j] = a[i];
//         j=j+1;

//     }
//     for (int i=0;  i<5; i++){
//         cout<<b[i]<<"  ";
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     float myfloat = 3456.2378;
//     int conversion = myfloat;
//     cout<<myfloat<<endl;
//     cout<<conversion<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
//     // Integer division example
//     int totalPoints = 95;
//     int numTests = 3;
//     double average1 = totalPoints / numTests;  // What happens here?    
//     cout << "Average (implicit): " << average1 << endl;    
//     // Character to integer conversion
//     char grade = 'A';
//     int gradeValue = grade;  // ASCII conversion    
//     cout << "ASCII value of 'A': " << gradeValue << endl;    
//     return 0;
// }

// #include<iostream>
// usinng namespace std;
// int main(){
//     int totalpoints = 95;
//     int numTests = 3;
//     double average1 = totalpoints / numTests;
//     cout << "average (implicit): " <<average1 <<endl;

//     char grade 'A';
//     int gradeValue = grade;
//     cout << "ASCII value of 'A' : " << gradevalue <<endl;
//     return 0;
// }


#include<iostream>
using namespace std;
int main(){
    int result = 5 + 3 * 2 > 10 && 4 - 1 < 5;


    cout<<result;
    return 0;
}
