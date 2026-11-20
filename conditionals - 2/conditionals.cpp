
#include<iostream>
#include <climits>
using namespace std;
int main(){

    // range of int 

    // int x = INT_MAX ;
    // cout<<x<<endl;

    // int y = INT_MIN;
    // cout<<y<<endl;

    // int x = 2147483650;
    // cout<<x<<endl; // out of range...

    // int x = 2147483641;
    // cout<<x;

// long long data type and its range..

    // long long x = LLONG_MAX;
    // cout<<x<<endl;

    // long long y = LLONG_MIN;
    // cout<<y<<endl;

    // short data type and its range...

    // short x = INT16_MAX , y = INT16_MIN;
    // cout<<x<<endl<<y;

    // double and float ...

    // double x = 12.456789123456;
    // float y = 12.456789123456;
    // cout<<x<<endl<<y;

    // unsigned int ...

    // unsigned int x ; // non negative integers.
    // cin>>x;
    // cout<<x;

// q => Take positive integer input and tell if it is a four digit number or not.

// int num;
// cout<<"enter a number: ";
// cin>>num;
// if(num >= 1000 && num <= 9999) cout<<"4 digits number";
// else cout<<"not a 4 digit number";

// q =>  Take positive integer input and tell if it is divisible by 5 or 3.

// int n;
// cout<<"enter a number: ";
// cin>>n;
// if(n % 5 == 0 || n % 3 == 0) cout<<"divisible";
// else cout<<"not divisible";

// q => Take 3 positive integers input and tell if they can be the sides of a triangle or not.

// int a , b , c;
// cout<<"Enter sides of triangle: ";
// cin>>a,b,c;
// if(a + b > c && b + c > a && a + c > b) cout<<"Yes";
// else cout<<"no";

// q =>  Take a character input and print Capital Alphabet or not 

// char ch;
// cout<<"Enter an character: ";
// cin>>ch;
// if(ch >= 65 && ch <= 90) cout<<"Yes";
// else cout<<"No";


// q =>  Take 3 positive integers input and print the greatest of them.

// int a , b , c;
// cout<<"Enter three numbers: ";
// cin>>a>>b>>c;
// if(a > b && a > c) cout<<"a is greater";
// else if(b > a && b > c ) cout<<"b is greater";
// else cout<<"c is greater";

// q => Take positive integer input and print: if number is divisible by 5, if number is divisible by 3 if number is divisible by 5 & 3 both ,if number is not divisible by 5 or 3 . should print only one output based on the conditions.

// int a ;
// cout<<"Enter your two numbers: ";
// cin>>a;
// if(a % 5 == 0 && a % 3 == 0) cout<<"Divisible by both 5 and 3";
// else if(a % 5 == 0) cout<<"divisible by 5";
// else if(a % 3 == 0) cout<<"divisible by 3";
// else cout<<"not divisible by 5 and 3";

// if(a % 5 == 0 && a % 3 == 0) cout<<"Divisible by both 5 and 3";
// if(a % 5 == 0 && a % 3 != 0) cout<<"divisible by 5";
// if(a % 3 == 0 && a % 5 != 0) cout<<"divisible by 3";
// if(a % 5 != 0 && a % 3 != 0) cout<<"not divisible by 5 and 3";

// q => Take 3 positive integers input and print the greatest of them using nested if else 

// int a , b , c;
// cout<<"Enter three numbers: ";
// cin>>a>>b>>c;
// if(a >= b){
//     if(a >= c) cout<<a<<" is greater";
//     else cout<<c<<" is greater";
// }
// else{
//     if(b >= c) cout<<b<<" is greater";
//     else cout<<c<<" is greater";
// }


// q => Take integer input and tell if its magnitude is smaller than 69 or not.

// int a;
// cout<<"enter a number: ";
// cin>>a;
// if(a > -69 && a < 69) cout<<"magnitude is smaller than 69";
// else cout<<"magnitude is not smaller than 69";

// q =>  Take 3 positive integers input and print the least of them.

// int a , b , c;
// cout<<"Enter three numbers: ";
// cin>>a>>b>>c;
// if(a <= b && a <= c) cout<<a<<" is smallest";
// else if(b <= a && b <= c) cout<<b<<" is smallest";
// else cout<<c<<" is smallest";

// q =>  Given a point (x, y), write a program to find out if it lies in the 1st Quadrant, 2nd Quadrant, 3rd Quadrant, 4th Quadrant, on the x-axis, y-axis or at the origin.

// int x , y ;
// cout<<"enter x and y axis ";
// cin>>x>>y;
// if(x > 0 && y > 0) cout<<"1st quadrant";
// else if(x < 0 && y > 0) cout<<"2nd quadrant";
// else if(x < 0 && y < 0) cout<<"3rd quadrant";
// else if(x > 0 && y < 0) cout<<"4th quadrant";
// else cout<<"origin";

// q =>  Take 3 positive integers input and print the least of them using nested if else.

// int a , b , c;
// cout<<"enter three numbers ";
// cin>>a>>b>>c;
// if(a <= b){
// if(a <= c) cout<<a<<" is smallest";
// else cout<<c<<" is smallest";
// }
// else{
//     if(b <= c) cout<<b<<" is smallest";
//     else cout<<c<<" is smallest";
// }


}