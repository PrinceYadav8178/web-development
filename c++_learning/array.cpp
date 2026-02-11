//size of array
//include<iostream>
// using namespace std;
// int main(){
//     int array[] = {3,4,5,6,7};

//     // cout<<sizeof(array)<<endl;
//     // cout<<sizeof(array)/sizeof(array[0])<<endl;

//     int size = sizeof(array)/sizeof(array[0]);

//     for(int idx = 0; idx < size; idx++){
//         cout<<array[idx]<<endl;

        
//     }
//     return 0;
// }


//sum of array
// #include<iostream>
// using namespace std;
// int main(){

//     int array[] = {3,5,2,6,4};
//     int size = sizeof(array)/sizeof(array[0]);

//     int sum = 0;
//     for(int idx = 0; idx<size; idx++){
//         sum +=array[idx];

//     }
//     cout<<sum;

//     return 0;

// }



//maximum digit of an array
// #include<iostream>
// using namespace std;
// int main(){
//     int array[] = {22,44,54,63,654,65};
//     int max = array[0];

//     for(int i=1; i<5; i++){
//         if(array[i]>max){
//             max=array[i];
//         }

//     }
//     cout<<max<<endl;

//     return 0;
    
// }



// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> v;

//     cout<<"size : "<<v.size()<<endl;
//     cout<<"capacity : "<<v.capacity()<<endl;

//     v.push_back(1);
//     cout<<"size : "<<v.size()<<endl;
//     cout<<"capacity : "<<v.capacity()<<endl;

//     v.push_back(2);
//     cout<<"size : "<<v.size()<<endl;
//     cout<<"capacity : "<<v.capacity()<<endl;

//     v.push_back(3);
//     cout<<"size : "<<v.size()<<endl;
//     cout<<"capacity : "<<v.capacity()<<endl;

//     v.resize(5);
//     cout<<"size : "<<v.size()<<endl;
//     cout<<"capacity : "<<v.capacity()<<endl;

//     v.resize(55);
//     cout<<"size : "<<v.size()<<endl;
//     cout<<"capacity : "<<v.capacity()<<endl;

//     return 0;

// }



// taking input in an arrray
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){

//     vector<int> v;

//     for(int i=0; i<5; i++){
//         int element;
//         cin>>element;
//         v.push_back(element);

//     }
//     for(int i=0; i<v.size(); i++){
//         cout<<v[i]<<" ";
//     }

//     cout<<endl;

//     return 0;
// }

// count the number of elements strictly graeter than value x
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){

//     vector<int> v(6);
//     for(int i=0; i<6; i++){
//         cin>>v[i];

//     }

//     cout<<"enter x : ";
//     int x;
//     cin>>x;

//     int count=0;
//     for(int i=0; i<v.size(); i++){
//         if(v[i]>x){
//             count++;
//         }
//     }

//     cout<<count<<endl;
// }



//check if the givrn array is sorted or not(ascending or not)
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int array[] = {1,2,3,4,5,6};

//     bool sortedflag = true;
//     for(int i=1; i<6; i++){
//         if(array[i]<=array[i-1]){
//             sortedflag = false;
//         }
//     }
//     cout<<sortedflag;

//     return 0;
// }

// difference between sum of even and odd of an array
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int array[] = {1,2,3,4,5,6};

//         int anssum=0;
//         for(int i=0; i<6; i++){
//             if(i%2==0){
//                 anssum+= array[i];

//             }
//             else{
//                 anssum -= array[i];

//             }
//         }
//         cout<<anssum<<endl;

//         return 0;
    
// }

