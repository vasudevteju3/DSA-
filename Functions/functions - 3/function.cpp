
#include<iostream>
using namespace std;
// global variable .
// int x = 10;
// void fun(){
// x = 20;
// }
// int main(){

// cout<<x<<endl;
// fun();
// cout<<x<<endl;

// }

// local vs global variable.

// int x = 10;
// void change(){
//     x = 45;
// }
// int main(){
//     // cout<<x<<endl;
//     int x = 30;
//     cout<<x<<endl;
//     change();
//     cout<<x<<endl;
// }


// nestedScopeShadowing ...

// int x  = 50;
// int main(){
//     int x = 3 ;
//    {
//         // int x = 5;
//         // x = 6;
//         // cout<<x<<endl;
//    }
//    cout<<::x<<endl;
// }

// default parameters..

// void fun(int a = 10){
// cout<<a<<endl;
// }
// int main(){
// fun(3);


// }

// print the power of a number using default parameters .

// void power(int base , int exp = 2){
//  int ans = 1 ;
//  for(int i = 1 ; i <= exp ; i++){
//     ans *= base ;
//  }
//  cout<<ans<<endl;
// }
// int main(){

// power(2);
// power(2,3);

// }

// function overloading - 1 ...

// void fun(){
//     cout<<"hello"<<endl;
// }
// void fun(int x ){  
//     cout<<"hi"<<endl;
// }
// // void fun(int x = 3){  
// //     cout<<"hi"<<endl;
// // }
// void fun(int x , int y){
//     cout<<"good morning"<<endl;
// }
// int main(){
// fun();
// // fun(6);
// // fun(6,3);
// }


// function overloading  - 2 ..

// void fun(char x){
//     cout<<"hello"<<endl;
// }
// // void fun(int x ){  
// //     cout<<"hi"<<endl;
// // }
// // void fun(int x = 3){  
// //     cout<<"hi"<<endl;
// // }
// // void fun(double x){
// //     cout<<"good morning"<<endl;
// // }
// int main(){
// // fun('a');
// fun(3);
// }

// function overloading - 3 ...

// void fun(int x , char y ){
//     cout<<"hello"<<endl;
// }
// void fun(char x , int y ){
//     cout<<"hello"<<endl;
// }

// int main(){
//     fun(20,'A');
// }

// swap two numbers ...


// void swap(int a , int b){
//     int temp ;
//     temp  = a ;
//     a = b ;
//     b = temp; 
//     cout<<a<<" "<<b<<endl;
// }

// int main(){
    // int a ,b ;
    // cin>>a>>b;
    // int temp ;
    // temp  = a ;
    // a = b ;
    // b = temp; 
    // cout<<a<<" "<<b;

    // M - 2 

    //    int a ,b ;
    // cin>>a>>b;
    // a = a + b ;
    // b = a - b ;
    // a = a - b ;
    // cout<<a<<" "<<b;

    // M - 3 

//        int a ,b ;
//     cin>>a>>b;
//  a = (a + b) - (b = a);
//     cout<<a<<" "<<b;

// M - 4 

//    int a ,b ;
//     cin>>a>>b;
//     swap(a,b);
//     cout<<a<<" "<<b;

// int a , b ;
// cin>>a>>b;

// swap(a , b);
// cout<<a<<" "<<b;

// }

