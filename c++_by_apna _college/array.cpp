//introduction
// #include<iostream>
// using namespace std;

// int main(){
//     int marks[5] = {33, 63, 99, 36, 86};

//     cout<<marks[0];
//     return 0;
// }


// loop in an array
// #include<iostream>
// using namespace std;

// int main(){
//     int marks[5] = {33, 63, 99, 36, 86};
//     int size = 5;

//     for(int i=0; i<size; i++){
//         cout<<marks[i]<<endl;
//     }


//     return 0;
// }


// smallest value of an loop
// #include<iostream>
// #include<climits>
// using namespace std;

// int main(){
//     int nums[] = {5, 15, 13, 6, 3};
//     int size = 5;

//     int smallest = INT_MAX;

//     for(int i=0; i<size; i++){
//         if(nums[i]<smallest){
//             smallest = nums[i];
//         }
//     }
//     cout<<"smallest = "<<smallest<<endl;
//     return 0;

// }


// largest array
// #include<iostream>
// #include<climits>
// using namespace std;

// int main(){
//     int nums[] =  {24, 62, 73, 36, 74};
//     int size =  5;

//     int largest = INT_MIN;

//     for(int i=0; i<size; i++){
//         if(nums[i]>largest){
//             largest = nums[i];        
//         }
//     }
//     cout<<"largest = "<<largest<<endl;
//     return 0;
// }


// found an elelment in an array
// #include<iostream>
// using namespace std;

// int main(){
//     int num[5] = {2, 6, 7, 4, 8};
//     bool found = false;

//     for(int i=0; i<5; i++){
//         if(num[i] == 8){
//             found = true;
//             break;
//         }
//     }
//     if(found){
//         cout<<"found"<<endl;
//     }
//     else{
//         cout<<"not found"<<endl;
//     }
//     return 0;




#include<iostream>
using namespace std;
int main(){
    int n = 5;
    int arr[5] = {1, 2, 3, 4, 5};

    for(int i=0; i<=5; i++){
        for(int j=i+1; j<=5; j++){
            if(arr[i] + arr[j] == 9){
                cout<<arr[i]<<"+"<<arr[j]<<"9"<<endl;
            }
            else{
                cout<<"not"<<endl;
            }
        }
    }


    
    return 0;
}
  