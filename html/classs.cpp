// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     char a[100];
    
//     string s = {"hello"};

//     string s1{"hello"};

//     string s2{s1};

//     string s3 = {s1,0, 3};

//     string s4 = {"welcome", 3};

//     cout<<s<<s1<<s2<<s3<<s4<<endl;
// } 

// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     char a[100];   // OK

//     string s = "hello";      // remove duplicate declaration

//     string s1{"hello"};      // OK

//     string s2{s1};           // OK

//     // Create string from s1, taking first 3 characters → "hel"
//     string s3{s1, 0, 3};     // correct syntax: (source, start_index, length)

//     string s4 = "welcome";   // OK
    
//     cout << s << " " << s1 << " " << s2 << " " << s3 << " " << s4 << endl;

//     return 0;
// }


// #include<iostream>
// using namespace std;
//int main(){
//     string my name is prince;
//     char a[100];
//     string s;
//     cin>>s;
//     cout<<s;
//     getline(cin, s);
// }

// int main(){
//     string s;
//     getline(cin, s);
//     for(char ch, s){
//         cout<<ch<<endl;
//     }
// }
// int main(){
//     char a[100];
//     string s;
//     getline(cin, s);
//     int count a=0;

//     for(int ch:s){
//         cout<<ch<<" ";
//     }

// }




// int main(){
//     string s1, s2;
//     getline(cin, s1);
//     getline(cin, s2);

//     string s3 = s1+s2;
//     string s4 = s1 + "class";
//     string s5 = "hello"+s2;
//    // string s6 = "hello"+"class";
// {
//     cout<<s3<<endl;
//     cout<<s4<<endl;
//     cout<<s5<<endl;
// }
// }

// it main(){ 
// string s1, s2;
// getline(cin, s1)
// getline(cin, s2)
// if(s1==s2){
//     cout<<"equal"<<endl;
    
// }
// else{
//     cout<<"not equal"<<endl;
// }
// else{
//     cout<<"s2 is smaller",endl;
// }
// }
// //wap to print 2 string s1, s2 if th legth of s1= s2 

// int main(){
//     string s1, s2;
//     getline(cin,s1)
//     getline(cin, s2)
//     if(s1==s2){
//         cout<<concatenated string<<s1+s2<<endl;

//     }
//     else if(s1>s2){
//         int count a=0, countb=0;
//         for(char c : s){
//             if (c == 'a' || c=='A') countA++;
//             if (c == 'b' || c == 'B') countB++
//         }
//         cout<<"occurences in s2:"<<endl;
//         cout<<"a = "<< countA <<endl;
//         cout<<"b = "<<countB <<endl;
//     }

//     if s1 = s2 then add last  3 char of s1 to the starting the print all ascii value of s1 and if s2 = s1 than find out the no ofn occurence of k in s2 


// }
// int main(){
//     string s1, s2;
//     getline(cin, s1);
//     getline(cin, s2);

//     if (s1 == s2){
//         string last3 = (s1>=3)
//         last3=(s1-3);
//         string result = last3 + s2;
//         cout<<"modified string:"<<result <<enddl;
         
//     }
// }
//wap to input 2 string insert string 2 at thr location of string 2
//replace string 2 ta the place of hi




//find number of even and odd number 
// #include<bits/stdc++.h>
// using namespace std;
// void coutEvenOdd(int a[], int n){ 


// int even_count=0;
// int odd_count=0;


// for(int i=0; i<n; i++){
//     if(a[i]%2==0){

//         even_count += 1;
//     }
//     else{
//         odd_count += 1;
//     }
// }
//     cout<<"the count of even element "<<even_count<<endl;
//     cout<<"the count of odd element "<<odd_count;

// }
// int main(){
//     int a[]={1,277,3,47,55,687};

//     int n = sizeof(a)/sizeof(a[0]);

//     coutEvenOdd(a,n);
// }


// //sum of
// #include<iostream>
// using namespace std;

// int printsum(int n){

//     int sum=0; n ntural number


//     for(int i=0; i<=n; i++){
//         sum = sum + i;
//     }
//     return sum;
// }
// int main(){
//     int n = 76;

//     cout<<"the sum : "<<printsum(n);
// }


//check if number is prime or not prime 

// #include<bits/stdc++.h>
// using namespace std;

// int checkprime(int n){

// for(int i=2; i<n; i++){

//     if(n % i == 0){
//         return 0;
//     }
// }

// return 1;
// }
// int main(){

//     int n = 34567;
//     int flag = checkprime(n);

//     if(flag == 1){
//         cout<<"prime number";
//     }
//     else{
//         cout<<"not prime";
//     }    
// }



// number of prime number 
// #include<iostream>
// using namespace std;

// int checkprime(int n){
//     for(int i=2; i<n; i++){
//         if(n%i == 0){
//             return 0;
//         }
//     }
//     return 1;
// }

// void countprime(int a[], int n){
//     int count_prime = 0;

//     for(int i=0; i<n; i++){
//         int flag = checkprime(a[i]);

//         count_prime += flag;
//     }
//     cout<<"the number of prime number in an array is "<<count_prime<<endl;
// }

// int main(){
//     int a[]={5,8,45,9,6,5};

//     int n = sizeof(a)/sizeof(a[0]);

//     countprime(a, n);
// }