// compare two strings
// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char s1[50], s2[50];
//     cout<<"enter first string: ";
//     cin.getline(s1, 50);

//     cout<<"enter second string: ";
//     cin.getline(s2, 50);

//     if(strcmp(s1, s2) == 0)
//     cout<<"strings are equal";

//     else{
//         cout<<"strings are not equal";
//     }
//     return 0;
// }




// find the length of a string using strlen
// #include<iostream>
// #include<cstring>
// using namespace std;

// int main(){
//     char str[100];
//     cout<<"enter your string: ";
//     cin.getline(str, 100);

//     cout<<"length of string: "<<strlen(str);
//     return 0;
// }



// concentrate both string 
// #include<iostream>
// #include<cstring>
// using namespace std;

// int main(){
//     char s1[100], s2[100];

//     cout<<"enter first string: ";
//     cin.getline(s1, 100);

//     cout<<"enter second string: ";
//     cin.getline(s2, 100);

//     strcat(s1, s2);

//     cout<<"concentrate both string"<<s1;

//     return 0;
// }




// check substring in a string
// #include<iostream>
// #include<cstring>
// using namespace std;

// int main(){
//     char str[100], sub[100];

//     cout<<"enter main string: ";
//     cin.getline(str, 100);

//     cout<<"enter substring: ";
//     cin.getline(sub, 100);

//     if(strstr(str, sub))
//         cout<<"substring found";

//         else{
//             cout<<"substring not found";

//         }
//         return 0;
// }



// find vowels and consonants
// #include<iostream>
// using namespace std;

// int main(){
//     char str[100];
//     int v=0, c=0;

//     cout<<"enter string : ";
//     cin.getline(str, 100);

//     for(int i=0; str[i]!='\0'; i++){
//         char ch = tolower(str[i]);
//         if(ch>='a' && ch<='z'){
//             if(ch =='a'|| ch  == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
//             v++;

//             else
//             c++;

//         }
//     }
//     cout<<"vowels: "<<v<<"\nConsonants: "<<c;
//     return 0;
// }


// replace a character in string
// #include<iostream>
// using namespace std;
// int main(){
//     char str[100], oldc, newc;
//     cin.getline(str, 100);

//     cout<<"enter character to  replace : ";
//     cin>>oldc;

//     cout<<"enter new character: ";
//     cin>>newc;

//     for(int i=0; str[i]!='\0'; i++){
//         if(str[i] == oldc)
//             str[i] = newc;
        
//     }
//     cout<<"new string : "<<str;
//     return 0;
// }


// convert touppercase amd lowercase
// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char str[100];
//     cout<<"enter string: ";
//     cin.getline(str, 100);

//     cout<<"uppercase: ";
//     for(int i=0; str[i]; i++)
//     cout<<(char)toupper(str[i]);

//     cout<<"\nlowercase: ";
//     for(int i=0; str[i]; i++)
//     cout<<(char)tolower(str[i]);

//     return 0;
// }


// reverse any string
// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char str[100];
//     cout<<"enter string: ";
//     cin.getline(str, 100); 

//     strrev(str);
//     cout<<"reversed: "<<str;

//     return 0;
// }



// program for student class(10 student)
// #include<iostream>
// using namespace std;

// class student{
//     int roll;
//     char name[50];

//     public:
//     void getdata(){
//         cout<<"enter name: ";
//         cin>>name;
//         cout<<"enter roll number: ";
//         cin>>roll;
//     }

//     void showdata(){
//         cout<<"name: "<<name<<"roll: "<<roll<<endl;
//     }
// };

// int main(){
//     student s[10];

//     cout<<"enter details of 10 students: ";
//     for(int i=0; i<10; i++){
//         cout<<"\nstudents"<<i+1<<endl;
//         s[i].getdata();
//     }

//     cout<<"\nDisplaying student details:\n";

//     for(int i=0; i<10; i++){
//         s[i].showdata();

//     }
//     return 0;
// }