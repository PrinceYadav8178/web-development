// #include<iostream>
// //#include<cmath> //for pow and sqrt
// //using namespace std;
// //binary to decimal
// /*int main(){
//     int n;
//     cin>>n;
//     int ans=0;
//     int power=1;
//     while(n>0){
//         int lastdigit = n % 10;
//         ans += lastdigit*power;
//         power*=2;
//         n/=10;

//     }
//     cout<<ans<<endl;

//     return 0;
// }
// //decimal to binary
// int main(){
//     int n;
//     cin>>n;
//     int ans=0;
//     int power=1;

//     while(n>0){
//         int paritydigit = n%2;
//         ans += paritydigit*power;
//         power*=10;
//         n/=2;


//     }
//     cout<<ans<<endl;
//     return 0;
// }
// int add(int num1, int num2,  int num3){
//     int sum=num1+num2+num3;
//     return sum;
// }
// float add(float num1, float num2){
//     float sum=num1+num2;
//     return sum;
// }


// int main (){
//     float a=5.6; 
//     float b=4.8;
//     int c=3;
//     cout<<add(a,b)<<endl;
//     return 0;
// }

// int main(){
//     cout<<pow(2,4)<<endl;
//     cout<<sqrt(64)<<endl;
//     return 0;
// }
// int main(){
//     int array[]={55,5,9,4,6,8,2,};

//     cout<<sizeof(array)/sizeof(array[3])<<endl;

//     return 0;
// }

// //addition of array
// int main(){
//     int array[]={5,2,6,7,2};
//     int size=sizeof(array)/sizeof(array[0]);

//     int sum=0;
//     for(int  i=0; i<size; i++){
//         sum+=array[i];

//     }
//     cout<<sum<<endl;

//     return 0;
// }*/


// #include<vector>
// using namespace std;

// int main(){
//     vector<int> v;
//     cout<<"size; "<<v.size()<<endl;
//     cout<<"capacity: "<<v.capacity()<<endl;

//     v.push_back(1);
//     cout<<"size; "<<v.size()<<endl;
//     cout<<"capacity: "<<v.capacity()<<endl;

//     v.push_back(2);
//     cout<<"size; "<<v.size()<<endl;
//     cout<<"capacity: "<<v.capacity()<<endl;

//     v.push_back(3);
//     cout<<"size; "<<v.size()<<endl;
//     cout<<"capacity: "<<v.capacity()<<endl;

//     v.resize(5);
//     cout<<"size; "<<v.size()<<endl;
//     cout<<"capacity: "<<v.capacity()<<endl;

//     v.resize(10);
//     cout<<"size; "<<v.size()<<endl;
//     cout<<"capacity: "<<v.capacity()<<endl;

//     return 0;
// }

// //length of string
// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char str[50];
//     cout<<"enter string : ";
//     cin.getline(str, 50);
//     cout<<"length = "<<strlen(str);
//     return 0;`
// }

// //compare 2 string by strcmp()
// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char s1[50], s2[50];
//     cin>>s1>>s2;
//     if(strcmp(s1, s2)==0)
//     cout<<"str are equal";
//     else
//     cout<<"str are not equal";
//     return 0;
// }


// //concentrate 2 string 
// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char s1[50] = "hello";
//     char s2[50] = "world";
//     strcat(s1, s2);
//     cout<<s1;
//     return 0;
// }

// //check substring exist
// #include<iostream>
// // #include<cstring>
// using namespace std;
// int main(){
//     char str[50], sub[20];
//     cin>>str>>sub;
//     if(strstr (str, sub) !=0)
//         cout<<"substring found";
//     else
//         cout<<"not found";
//     return 0;
// }

//count vowel and consonents
// #include<iostream>
// #include<cctype>
// using namespace std;
// int main(){
//     char str[50];
//     int v=0, c=0;
//     cin.getline(str, 50);
//     for(int i=0; str[i]; i++){
//         char ch = tolower(str[i]);
//         if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
//         v++;
//         else if(isalpha(ch))
//         c++;
//     }
//     cout<<"vowels : "<<v<<"\nconsonents : "<<c;
// }


//convert string to uppercase and lowercase
// #include<iostream>
// #include<cctype>
// using namespace std;
// int main(){
//     char str[50];
//     cin>>str;
//     for(int i=0; str[i]; i++)
//     cout<<(char)toupper(str[i]);
//     cout<<endl;
//     for(int i=0; str[i]; i++)
//     cout<<(char)tolower(str[i]);
// }

