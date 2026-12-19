
#include<iostream>
using namespace std;
// int main(){

// int x = 3 ;
// int* p1 = &x;
// int* p2 = &x;
// cout<<&p1<<endl;
// cout<<&p2<<endl;

// dereference operator 

// int x = 3;
// int* p1 = &x;
// cout<<*p1<<endl;
// cout<<x<<endl;
// *p1 = 10 ;
// *p1 += 27 ;
// cout<<x<<endl;

// }

// pass by reference 

// void change(int* x){
//     *x = 20 ;
// }


// int main(){
//     int x = 10 ;
//     change(&x);
//     cout<<x<<endl;
// }

// swap two numbers ...

// void swap(int* p1 , int* p2){
//     int temp = *p1;
//     *p1 = *p2 ;
//     *p2 = temp ;

// }
// int main(){
//     int a , b ;
//     cin>>a>>b;
//     swap(&a,&b);
//     cout<<a<<" "<<b;
// }

// syntax problem of pointer

// int main(){
//     int a = 3 , b= 5 ;
//     int* p1 = &a , *p2 = &b; 
// }

// q => write a function to find out the first and last digit of a number without returning anything.


// void fun(int n , int* p1){
// int count = 0;
//     if(n == 0) count = 1 ;
//     // int count = (n == 0) ? 1 : 0 ;
//     while(n > 0){
//         n /= 10 ;
//         count++;
//     }
//     *p1 = count ;
// }
// int main(){
//     int n ;
//     cin>>n;
//     int c = 0 ;
//     fun(n , &c);
//     cout<<c<<endl;
// }

// null pointer ..

// int main(){
//     int* p = NULL;
//     cout<<p;
// }

// double pointers ...

int main(){
    // int* p1 ;
    // int* p2 ;
    // p1 = &p2 ; // error 

    // int a = 5 ;
    // int* p1 = &a ;
    // cout<<&a<<endl;
    // cout<<p1<<endl;

    // int** p2 = &p1 ;
    // cout<<&p1<<endl;
    // cout<<p2<<endl;

    // dereference operator in double pointer ...

    int x = 5 ;
    int* p1 = &x ;
    int** p2 = &p1 ;

    cout<<x<<endl;
    cout<<*p1<<endl;
    cout<<p1<<endl;
    cout<<*p2<<endl;
    cout<<**p2<<endl;

}