#include<iostream>
//#include<cmath> //for pow and sqrt
//using namespace std;
//binary to decimal
/*int main(){
    int n;
    cin>>n;
    int ans=0;
    int power=1;
    while(n>0){
        int lastdigit = n % 10;
        ans += lastdigit*power;
        power*=2;
        n/=10;

    }
    cout<<ans<<endl;

    return 0;
}
//decimal to binary
int main(){
    int n;
    cin>>n;
    int ans=0;
    int power=1;

    while(n>0){
        int paritydigit = n%2;
        ans += paritydigit*power;
        power*=10;
        n/=2;


    }
    cout<<ans<<endl;
    return 0;
}
int add(int num1, int num2,  int num3){
    int sum=num1+num2+num3;
    return sum;
}
float add(float num1, float num2){
    float sum=num1+num2;
    return sum;
}


int main (){
    float a=5.6; 
    float b=4.8;
    int c=3;
    cout<<add(a,b)<<endl;
    return 0;
}

int main(){
    cout<<pow(2,4)<<endl;
    cout<<sqrt(64)<<endl;
    return 0;
}
int main(){
    int array[]={55,5,9,4,6,8,2,};

    cout<<sizeof(array)/sizeof(array[3])<<endl;

    return 0;
}

//addition of array
int main(){
    int array[]={5,2,6,7,2};
    int size=sizeof(array)/sizeof(array[0]);

    int sum=0;
    for(int  i=0; i<size; i++){
        sum+=array[i];

    }
    cout<<sum<<endl;

    return 0;
}*/


#include<vector>
using namespace std;

int main(){
    vector<int> v;
    cout<<"size; "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;

    v.push_back(1);
    cout<<"size; "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;

    v.push_back(2);
    cout<<"size; "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;

    v.push_back(3);
    cout<<"size; "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;

    v.resize(5);
    cout<<"size; "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;

    v.resize(10);
    cout<<"size; "<<v.size()<<endl;
    cout<<"capacity: "<<v.capacity()<<endl;

    return 0;
}
