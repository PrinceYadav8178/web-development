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


#include<iostream>
using namespace std;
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




int main(){
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    string s3 = s1+s2;
    string s4 = s1 + "class";
    string s5 = "hello"+s2;
   // string s6 = "hello"+"class";
{
    cout<<s3<<endl;
    cout<<s4<<endl;
    cout<<s5<<endl;
}
}

it main(){ 
string s1, s2;
getline(cin, s1)
getline(cin, s2)
if(s1==s2){
    cout<<"equal"<<endl;
    
}
else{
    cout<<"not equal"<<endl;
}
else{
    cout<<"s2 is smaller",endl;
}
}
//wap to print 2 string s1, s2 if th legth of s1= s2 

int main(){
    string s1, s2;
    getline(cin,s1)
    getline(cin, s2)
    if(s1==s2){
        cout<<concatenated string<<s1+s2<<endl;

    }
    else if(s1>s2){
        int count a=0, countb=0;
        for(char c : s){
            if (c == 'a' || c=='A') countA++;
            if (c == 'b' || c == 'B') countB++
        }
        cout<<"occurences in s2:"<<endl;
        cout<<"a = "<< countA <<endl;
        cout<<"b = "<<countB <<endl;
    }

    if s1 = s2 then add last  3 char of s1 to the starting the print all ascii value of s1 and if s2 = s1 than find out the no ofn occurence of k in s2 


}
int main(){
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    if (s1 == s2){
        string last3 = (s1>=3)
        last3=(s1-3);
        string result = last3 + s2;
        cout<<"modified string:"<<result <<enddl;
         
    }
}
//wap to input 2 string insert string 2 at thr location of string 2
//replace string 2 ta the place of hi
