
#include<iostream>
using namespace std;
int main(){

// boolean data type

    // bool type = true;
    // bool type = false;
    // cout<<type;

    // relational operators

    // int x = 5, y = 10;
    // cout<<(5>3)<<endl;
    // cout<< (x > y) <<endl;
    // cout<< (x < y) <<endl;
    // cout<<( x >= y) <<endl;
    // cout<< (x <= y) <<endl;
    // cout<< (x != y) <<endl;
    // cout<< ( x == y) <<endl;
    // bool a = (x<y);
    // cout<<a;

// q => take age as input and tell if person can drive or not.

// int age ;
// cout<<"Enter your age: ";
// cin>>age;
// if(age >= 18) cout<<"Can drive";
// else cout<<"Cannot drive";

// q => take positive integer input and tell if it is odd or even 

// int num;
// cout<<"Enter a number: ";
// cin>>num;
// if(num % 2 == 0 ) cout<<"Even";
// else cout<<"odd";

// q => take integer input and print the absolute value of that integer

// int num;
// cout<<"Enter a number: ";
// cin>>num;
// if(num >= 0) cout<<num;
// else cout<<(-num); 
// if(num < 0) num *= -1;
// cout<<num;

// q => take a real number input and check if it is an integer or not

// float num;
// cout<<"Enter a number: ";
// cin>>num;
// int y = (int)num;
// if(num == y)  cout<<"integer";
// if(num == (int)num) cout<<"Integer";
// else cout<<"Not an integer";

// q =>  If cost price and selling price of an item is input through the keyboard, write a program to determine whether the seller has made profit or incurred loss or no profit no loss. Also determine how much profit he made or loss he incurred. 

// int costPrice;
// cout<<"Enter cost price: ";
// cin>>costPrice;
// int sellingPrice;
// cout<<"Enter selling price: ";
// cin>>sellingPrice;
// if(costPrice<sellingPrice) cout<<"profit";
// if(costPrice>sellingPrice) cout<<"Lose";
// if(costPrice = sellingPrice) cout<<"No profit ,No loss";

// if(costPrice<sellingPrice) cout<<"profit "<<sellingPrice - costPrice;
// else if(costPrice>sellingPrice) cout<<"lose "<<costPrice - sellingPrice;
// else  cout<<"No profit ,No loss";

// q => Take positive integer input and tell if it is divisible by 5 or not.

// int num;
// cout<<"enter an number: ";
// cin>>num;
// if(num % 5 == 0) cout<<"divisible";
// else cout<<"not divisible";

// q =>  Take length and breadth of rectangle as input and write a program to find whether the area of rectangle is greater than its perimeter.

int l , b;
cout<<"enter length: ";
cin>>l;
cout<<"enter breadth: ";
cin>>b;

int area = l * b;
int perimeter = 2 * (l + b);

if(area > perimeter) cout<<"area is greater";
else if(area < perimeter) cout<<"perimeter is greater";
else cout<<"both are equal";

}