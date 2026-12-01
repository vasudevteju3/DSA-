
#include<iostream>
using namespace std;
int main(){


//  q => Take two integers as input from the user. Determine and print whether their multiplica-
// tion product is positive, negative, or zero without calculating the absolute numeric valuation

// value if possible.
// Sample — Input: -4 5 ⇒ Output: Product is Negative

// int a , b;
// cin>>a>>b;
// if(a * b > 0 ) cout<<"positive";
// else if(a * b < 0 ) cout<<"negative";
// else cout<<"zero";

// int a , b;
// cin>>a>>b;
// if((a>0 && b>0) || (a<0 && b<0)) cout<<"positive";
// else if((a<0 && b>0) || (a>0 && b<0)) cout<<"negative";
// else cout<<"zero";

// q => Take a positive integer input from the user and check if it is divisible by both 3 and 5.
// Do not use the logical AND (&&) operator inside your conditional test statement.
// Sample — Input: 30 ⇒ Output: Divisible by both 3 and 5

// int num;
// cin>>num;
// if(num % 15 == 0) cout<<"divisible by both";
// else cout<<"not divisible";

// q => Given the number of sides n of a simple polygon and the sum of all its interior angles
// S, write a program to check if the user has provided valid dimensional specifications. Use the
// structural formula: S = (n − 2) × 180◦
// .

// Sample — Input: Sides = 3, Sum = 180 ⇒ Output: Valid Polygon

// int n , s;
// cin>>n>>s;
// if(n>2 && (s == (n - 2) * 180) ) cout<<"valid polygon";
// else cout<<"not a valid polygon";

// q => Take two integers as input. If exactly one of them is odd, print "One is odd". If both
// are odd, print "Both are odd". If neither of them is odd, print "None is odd".
// Sample — Input: 4 7 ⇒ Output: One is odd.

// int a , b;
// cin>>a>>b;
// if((a%2 != 0 && b%2 == 0) ||( a % 2 == 0 && b % 2 != 0)) cout<<"One is odd";
// else if(a % 2 != 0 && b % 2 != 0) cout<<"both are odd";
// else cout<<"none is odd";

// or 

// int a , b;
// 5 cin >> a >> b ;
// 6 // Each condition resolves to 1 ( true ) or 0 ( false ).
// 7 // Adding them mathematically counts how many are true !
// 8 int oddCount = (a % 2 != 0) + (b % 2 != 0) ;
// 9
// 10 if ( oddCount == 1) {
// 11 cout << "One is odd " << endl ;
// 12 } else if ( oddCount == 2) {
// 13 cout << " Both are odd " << endl ;
// 14 } else {
// 15 cout << " None is odd " << endl ;
// 16 }
// 17 return

// q => Write a menu-driven application using a C++ switch-case structure that accepts an
// integer number representing a month (1 to 12). Print the corresponding month’s standard
// calendar name.
// Sample — Input: 2 ⇒ Output: February

// int month;
// cin>>month;
// switch(month){
//     case 1: cout<<"jan"; break;
//     case 2: cout<<"feb"; break;
//     case 3: cout<<"mar"; break;
//     case 4: cout<<"april"; break;
//     case 5: cout<<"may"; break;
//     case 6: cout<<"june"; break;
//     case 7: cout<<"july"; break;
//     case 8: cout<<"aug"; break;
//     case 9: cout<<"sept"; break;
//     case 10: cout<<"oct"; break;
//     case 11: cout<<"nov"; break;
//     case 12: cout<<"dec"; break;
//     default : cout<<"invalid month";

// }

// q => Take a character input from the keyboard. Write a conditional structure to evaluate whether the
// provided letter is an uppercase English alphabet (A-Z), a lowercase alphabet (a-z), a numerical
// digit (0-9), or a special symbolic character.
// Sample — Input: g ⇒ Output: Lowercase Alphabet

// char ch;
// cin>>ch;
// if(ch >= 65 && ch <= 90) cout<<"uppercase";
// else if(ch >= 97 && ch <= 122) cout<<"lowercase";
// else if(ch >= 48 && ch <= 58) cout<<"0-9";
// else cout<<"other special charcters";

// q => Write a program that takes a positive integer representing a year (e.g., 2024) and checks whether
// it is a leap year or not.
// Sample — Input: 1900 ⇒ Output: Not a Leap Year

// int year;
// cin>>year;
// if(year % 400 == 0) cout<<"leap year";
// else if(year % 100 == 0) cout<<"not a leap year";
// else if (year % 4 == 0) cout<<"leap year";
// else cout<<"not a leap year";

// q => Given the three coordinate points A(x1, y1), B(x2, y2), and C(x3, y3) as floating-point inputs,
// write a program to determine if all three points sit sequentially on the same straight line
// (collinear points). Use the slope comparison formulation:
// (y2 − y1) × (x3 − x2) == (y3 − y2) × (x2 − x1)
// Sample — Input: 0 0 2 2 4 4 ⇒ Output: Points are Collinear

// int x1 , x2 , x3 , y1, y2 , y3 ;
// cin>>x1>>x2>>x3>>y1>>y2>>y3;
// if((y2 - y1) * (x3 - x2) == (y3 - y2) * (x2 - x1)) cout<<"collinear";
// else cout<<"no";

// q => Take three numerical values denoting the side dimensions (a, b, c) of a shape. First, check if
// valid, further categorize as an Equilateral, Isosceles, or Scalene triangle.
// Sample — Input: 5 5 8 ⇒ Output: Isosceles Triangle

// int a , b , c;
// cin>>a>>b>>c;
// if(a+b>c && b+c>a && c+a>b) {
// if((a == b) &&( b == c)) cout<<"equilateral";
// else if((a == b ) || (b == c) || (a == c)) cout<<"isosceles";
// else cout<<" Scalene triangle.";
// } else{
//     cout<<"not a triangle";
// }


// q => Compute dynamic electricity charges with an additional structural safety surcharge of 15%
// appended to the total amount generated.
// Sample — Input: 150 units ⇒ Output: Total Bill = $316.25

// float units , bill ;
// cin>>units;
// if(units <= 100){
// bill = units * 1.5;
// }
// else if(units <= 300){
// bill = (100 * 1.5) + (units - 100) * 2.50;
// }
// else{
//     bill = (100 * 1.5) + (200 * 2.50) + (units - 300) * 4.0;
// }

// double totalBill = bill + (bill * 0.15);
// cout<<"totalbill is: "<<totalBill;

}




