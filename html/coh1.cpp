// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> vec1;
//     int element ;

//     for(int i=0; i<4; i++){

//         cout<<"enter an element to add this vector ";
//         cin>>element;
        
//         vec1.push_back(element);

//     }
//     return 0;
// }




// #include<isotream>
// using namespace std;
// int main(){
//     int main(){
//     string s1,s2;
//     getline (cin,s1);
//     getline (cin,s2);
//     sort(s1.begin(),s1.end());
//     sort(s2.begin(),s2.end());
//     if (s1==s2){
//         cout<<"anagram"<<endl;
//     }
//     else{
//         cout<<"not anagram"<<endl;
//     }

// }



// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter number : ";
//     cin>>n;
//     int sum=0;
//     while(n>=0){
//         int digit = n%10;
//         sum += digit;
//         n=n/10;
        
//     }
//     cout<<sum<<" ";

//     while(n>0){
//         int digit=n%10;
//         reverse=revese*10;
//         int 
        
//     }
// }    

// wap to input a digit print it inverse 
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, sum = 0, revSum = 0;
    cin >> n;

    int temp = n;

    
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }

    
    temp = sum;
    while (temp > 0) {
        revSum = revSum * 10 + (temp % 10);
        temp /= 10;
    }

    cout << sum << " " << revSum << " ";

    
    if (sum * revSum == n) {
        cout << "its magic";
    } else {
        cout << "not magic";
    }

    return 0;
}

#include<iostream>
using namespace std;
    void numw(int num){
        string word=" ";
        while (num>0){
            int digit=num%10;
        
        switch(digit){
            case 0: word="zero "+word;break;
            case 1: word="one "+word;break;
            case 2: word="two "+word;break;
            case 3: word="three "+word;break;
            case 4: word="four "+word;break;
            case 5: word="five "+word;break;
            case 6: word="six "+word;break;
            case 7: word="seven "+word;break;
            case 8: word="eight "+word;break;
            case 9: word="nine "+word;break;
            
            
        }
        num/=10;
    }
    cout<<word<<endl;
    
    
}
int main(){
    int num;
    cin>>num;
    cout<<"word representation ";
    numw(num);
}