// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec = {1, 2, 3};
//     // vector<int> vec(3, 0); // 3 means 3 element and 0 means all element is zero
//     cout<<vec[0]<<endl;
//     return 0;
// }


// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){

//     vector<int> vec(3, 0);

//     vec.push_back(25); // vec.push_back() use to put a value in vector
//     vec.push_back(35);
//     vec.push_back(45);
//     cout<<"after push back size = "<<vec.size()<<endl;

//     vec.pop_back(); //vec.pop_back us efor pooping the last index in the vector

//     cout<<vec.at(2)<<endl; //vec.at() use for print that value that you wnat 
//     for(int i : vec){
//         cout<<i<<endl;
//     }
//     cout<<"size = "<<vec.size()<<endl; //vec.size() use for finding the size of a vector

//     return 0;

// }




// size and capacity
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
// vector<int> vec;
// vec.push_back(0);
// vec.push_back(1);
// vec.push_back(2);
// vec.push_back(3);
// vec.push_back(4);

// cout<<vec.size()<<endl;
// cout<<vec.capacity()<<endl;

// return 0;
// }




// print subarray of an array
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int n = 5;
//     int arr[5] = {1, 2, 3, 4, 5};

//     for(int st=0; st<n; st++){
//         for(int end = st; end<n; end++){
//             for(int i= st; i<=end; i++){
//                 cout<<arr[i];
//             }
//             cout<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }