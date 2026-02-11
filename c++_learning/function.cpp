// //addition in function 
// #include<iostream>
// using namespace std;

// int add(int num1, int num2){
//     int sum = num1+ num2;
//     return sum;
// }

// int add(int num1, int num2, int num3){
//     int sum = num1+num2+num3;
//     return sum;
// }

// float add(float num1, float num2){
//     float sum = num1 + num2;
//     return sum; 
// }
// int main(){

//     int m = 5;
//     int n = 4;
//     int z = 8;

//     float x = 23.87;
//     float y = 23.56;
//     cout<<add(m, n)<<endl;
//     cout<<add(m, n, z)<<endl;
//     cout<<add(x,y)<<endl;
//     return 0;
    
// }



//some imp header file
// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
//     cout<<pow(2, 3)<<endl; //power of 2 is 3
//     cout<<sqrt(345)<<endl; //sqrt help to find the square root of ant number
    
//     int ans = sqrt(345); //using int so our answer is 18
//     cout<<ans<<endl;

//     double doubleans = sqrt(345); //double give answer in decimal
//     cout <<doubleans;
//     return 0;
// }



//pass by value and pass by reference 
// #include<iostream>
// using namespace std;

// int main(){
//     int p =5;
//     int &q = p;
//     q++;
//     cout<<p<<endl;

//     cout<<&q<<endl;
//     cout<<&p<<endl;

//     return 0;

// // }




// #include<iostream>
// using namespace std;

// int add(int a, int b=1, int c=2){
//     return (a+b+c);

// }

// int main(){

//     cout<<add(2)<<endl; //5
//     cout<<add(2,2)<<endl; //6
//     cout<<add(2,2,3)<<endl; //7

//     return 0;
// }



//target sum (sum of 2 value in array = target sum in an array)
// #include<iostream>
// using namespace std;

// int main(){
//     int array[] = {3,4,6,7,1};
//     int targetsum = 7; //sum of 2 value in array should be targetsum

//     int size = 5;

//     int pairs = 0;
//     for(int i=0; i<size; i++){
//         for(int j=i+1; j<size; j++){

//             if(array[i]+array[j] == targetsum){
//                 pairs++;
//             }
//         }
//     }
//     cout<<pairs<<endl;

//     return 0;
// }

//target sum (now  3 value)
// #include<iostream>
// using namespace std;
// int main(){
//     int array[] = {1,2,3,4,5,6,7};
//     int targetsum = 5;

//     int size = 7;

//     int triplets = 0;
//     for(int i=0; i<size; i++){
//         for(int j=i+1; j<size; j++){
//             for(int k=j+1; k<size; k++){
                
//                 if(array[i] + array[j] + array[k] == targetsum){
//                     triplets++;
//                 }
//             }
//         }
//     }
//     cout<<triplets<<endl;

//     return 0;

// }



// print an odd number where all number comes with their pair 
// #include<iostream>
// using namespace std;
// int main(){
//     int array[] = {2,3,1,2,4,3,1};
//     int size = 7;

//     for(int i=0; i<size; i++){
//         for(int j=i+1; j<size; j++){

//             if(array[i] == array[j]){
//                 array[i] = array[j] = -1;
//             }

//         }
//     }
//     for(int i=0; i<size; i++){
//         if(array[i]>0){
//             cout<<array[i]<<endl;
//         }
//     }
//     return 0;
// }





//second largest number
// #include<iostream>
// #include<climits>
// using namespace std;

// int largestElementIndex(int array[], int size){
//     int max = INT_MIN;
//     int maxindex =-1;
//     for(int i=0; i<size; i++){
//         if(array[i]>max){
//             max = array[i];
//             maxindex = i;
//         }
//     }
//     return maxindex;
// }

// int main(){
//     int array[] = {2,3,5,7,6,1};
//     int indexoflargest =  largestElementIndex(array, 6);
//     cout<<array[indexoflargest]<<endl;

//     array[indexoflargest] = -1;
//     int indexofsecondlargest = largestElementIndex(array, 6);
//     cout<<array[indexofsecondlargest]<<endl;

//     return 0;
// }


// sorted 0 and 1
// #include<iostream>
// #inlcude<vector>
// using namespace std;
// void sortZeroesAndOnes(vector<int> &v){
//     int zeroes_count = 0;

//     for(int ele:v){
//         if(ele==0){
//             zeroes_count++;
//         }
//     }
//     for(int i=0; i<v.size(); i++){
//         if(i<zeroes_count){
//             v[i]=0;
//         }
//         else{
//             v[i]=1;
//         }
//     }
// }
// int main(){
//     int n;
//     cin>>n;

//     vector<int>v;
//     for(int i=0; i<n; i++){
//         int ele; cin>>ele;
//         v.push_back(ele);
//     }
//     sortZeroesAndOnes(v);

//     for(int i=0; i<n; i++){
//         cout<<v[i]<<endl;
//         cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// #include<vector>
// using namespace std;

// void runningsum(vector<int> &v){

//     for(int i=1; i<v.size(); i++){
//         v[i]+=v[v-i];
//     }

//     return ;
// }
// int main(){
//     int n;
//     cin>>n;

//     vector<int> v;
//     for(int i=0; i<n; i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);

//     }
//     runningsum(v);

//     for(int i=0; i<n; i++){
//         cout<<v[i]<<" ";
//     }
//     cout<<endl;
// }


// merge of two array
// #include<iostream>
// using namespace std;
// int main(){
//     int array1[] = {1,2,3};
//     int array2[] = {4,5,6};
//     int array3[6];

//     for(int i=0; i<3; i++){
//         array3[i] = array1[i];
//     }

//     for(int i=0; i<3; i++){
//         array3[i + 3] = array2[i];
//     }
//     for(int i=0; i<6; i++){
//         cout<<array3[i]<< " ";
//     }

//     return 0;
// }



    
#include<iostream>
using namespace std;
int main(){
    int array[] = {5,6,7,8,9};
    int x = 4;
    int size = 5;
    
    int pairs = 0;
    for(int i=0; i<size; i++){
        for(int j=i+1; j<size; j++){
            if(x == array[j] - array[i]){
                pairs++;
                cout<<"yes"<<endl;
            }
                else{
                    cout<<"no"<<endl;
                
            

             
            }
        }
    }
    cout<<pairs<<endl;

    return 0;

}
