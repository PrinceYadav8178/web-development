#include<iostream>
using namespace std;
int main(){
    int c = 0;
    for(int i=1; i<=100; i*=2){
        for(int j = i+1; j<200; j++){
            c++;
        }
        cout<<"hello\n";
    }
    return 0;
}
