// //factorial of n number
// #include<iostream>
// using namespace std;

// int f(int n){
//     //base case
    
//     if(n == 1) return 1; 
//     int ans = n*f(n-1);
//     return ans;

// }
// int main(){
    
//     int result = f(6);
    
//     cout<<result;
//     return 0;
// }                             




// fibonacci series of nth number
// #include<iostream>
// using namespace std;

// int fib(int n){
//     //base case
//     if(n == 0 || n == 1) return n;
//     return fib(n-1) + fib(n-2);
// }

// int main(){
//     int result = fib(6);
//     cout<<result;
//     return 0; 
// }



//sum of n digit number by recursion
// #include<iostream>
// using namespace std;

// int f(int n){
//     //base case
//     if(n<=9 && n>=0) return n;
//     return f(n / 10) + (n%10);
// }

// int main(){
//     int result = f(4567);
//     cout<<result;
//     return 0;
// }



//given p and q find value of p^q using a recursive
// #include<iostream>
// using namespace std;

// int f(int p, int q){
//     //base case
//     if(q == 0) return 1;
//     return p * f(p, q - 1);
// }

// int main(){
//     int result = f(2, 6);
//     cout<<result;
//     return 0;
// }




// print all number in an array
// #include<iostream>
// using namespace std;

// void f(int *arr, int idx, int n){
//     //base case 
//     if(idx == n) return;
//     //self works
//     cout<<arr[idx]<<endl;
//     //assume that
//     f(arr, idx+1,n);
// }

// int main(){
//     int n =5;
//     int arr[] =  {6, 1, 5, 2, 9};
//     f(arr, 0, n);
//     return 0;
// }



//print the max value in an array
// #include<iostream>
// using namespace std;

// int f(int *arr, int idx, int n){
//     //base case
//     if(idx == n-1){
//         return arr[idx];
//     }
//     return max(arr[idx], f(arr, idx + 1, n));
// }

// int main(){
//     int arr[] = {3,10,4,5,6};
//     int n = 5;
//     cout<<f(arr, 0, n);
//     return 0;
// }




//sum of an array
// #include<iostream>
// using namespace std;

// int f(int *arr, int idx, int n){
//     //base case
//     if(idx == n-1){

//         return arr[idx];

//     }
//     return arr[idx] + f(arr, idx + 1, n);
// }
// int main(){
//     int arr[] = {2,3,4,5,6};
//     int n = 5;
//     cout<<f(arr, 0, n);
//     return 0;
    
// }