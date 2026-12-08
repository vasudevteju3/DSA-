
#include <iostream>
#include <cmath>
using namespace std;
int main()
{

    /*
  q =>   Take a positive integer N as input and compute the sum of all natural numbers from 1
up to N using a loop.
Sample 1 — Input: 5 ⇒ Output: 15
    */

    // int n;
    // cin>>n;
    // int sum = 0;
    // for(int i = 1; i <= n ; i++){
    //  sum += i ;
    // }

    // cout<<sum;

    /*
     q => Write a program that takes two integers as input and prints all the even numbers located
    strictly between them.
    Sample 1 — Input: 3 10 ⇒ Output: 4 6 8
    */

    // int a , b;
    // cin>>a>>b;

    // if(a > b){
    //     int c = a;
    //     a = b;
    //     b = c;
    // }

    // for(int i = a + 1; i  <= b - 1 ; i++){
    //     if(i % 2 == 0) cout<<i<<" ";
    // }

    /*

    q => Write a program to take a number as input and compute the product of all its individual
    digits.
    Sample 1 — Input: 413 ⇒ Output: 12


    */

    // int n ;
    // cin>>n;

    // int mul = 1;

    // if(n == 0) mul = 0;

    // while(n != 0){
    //     mul *= n % 10;
    //     n /= 10;
    // }

    // cout<<mul;

    /*

    q => Given a positive integer N, write a program to find and print all of its divisors.
    Sample 1 — Input: 12 ⇒ Output: 1 2 3 4 6 12

    */

    // int n;
    // cin>>n;
    // for(int i = 1; i <= n ; i++){
    //     if(n % i == 0) cout<<i<<" ";
    // }

    /*

    q => Write a program to find if a given positive integer is a Perfect Number. A perfect number
    is a positive integer that is equal to the sum of its proper divisors.
    Sample 1 — Input: 28 ⇒ Output: Perfect Number

    */

    // int n;
    // cin>>n;
    // int sum = 0;
    // for(int i = 1; i <= n - 1 ; i++){
    //     if(n % i == 0) sum += i;
    // }
    //  if(sum == n) cout<<"perfect number";
    //     else cout<<"Not a perfect square";

    /*

    q => Write a program to print all integers from 1 to 500 that are not divisible by 3. You must
    use the continue keyword.

    */

    // for(int i = 1; i<= 500; i++){
    //     if(i % 3 == 0) continue;
    //     cout<<i<<" ";
    // }

    /*

    q => Take an integer N as input and print the Fibonacci series up to N terms. (0, 1, 1, 2, 3, 5, . . .)
    Sample — Input: 6 ⇒ Output: 0 1 1 2 3 5

    */

    // int n;
    // cin>>n;
    // int a = 0 , b = 1;

    // for(int i = 1 ; i <= n ; i++){
    // cout<<a<<" ";
    // int nextTerm = a + b;
    // a = b;
    // b = nextTerm;
    // }

    /*

    q => Write a program to check if a given number is a Palindrome. A palindrome number
    reads the same forwards and backwards.
    Sample 1 — Input: 121 ⇒ Output: Palindrome

    */

    // int n , c;
    // cin>>n;

    // int rev = 0;
    //  c = n;

    // while(c != 0){
    //     rev = (rev * 10) + c % 10;
    //     c /= 10;
    // }

    // if(n == 0) cout<<"Palindrome Number";
    // else if(rev == n) cout<<"Palindrome Number";
    // else cout<<"Not a Palindrome Number";

    /*

    q => Take an integer K as input. Two variables a and b can take any integer value from 1 to
    K. Write a program to print all possible ordered combinations of (a, b) on a new line.
    Sample — Input: 2 ⇒ Output: 1, 1

    */

    // int n;
    // cin>>n;

    // for(int a = 1 ; a <= n ; a++){
    //     for(int b = 1; b <= n ; b++){
    //         cout<<a<<" "<<b<<endl;
    //     }
    // }

    /*

    q => Write a program that prints all integers from 1 to 500 that contain the digit 2, the digit
    7, or both, anywhere within their numerical representation.

    */

    // for(int i = 1 ; i <= 500; i++){
    //     bool isFlag = false;
    //     int a = i;
    //     while(a != 0){
    //         int digits = a % 10;
    //         if(digits == 2 || digits == 7){
    //             isFlag = true;
    //             break;
    //         }
    //         a /= 10;
    //     }
    //     if(isFlag) cout<<i<<" ";
    // }

    /*

    q => Write a program to iterate through the numbers from 1 to 1000 and print only those
    numbers whose sum of digits is exactly 17.

    */

    // for (int i = 1; i <= 1000; i++)
    // {
    //     int a = i;
    //     int sum = 0;
    //     while (a != 0)
    //     {
    //         sum += a % 10;
    //         a /= 10;
    //     }
    //     if(sum == 17) cout<<i<<" ";
    // }

    /*

    q => Write a program that takes two positive integers as input and prints all the prime
    numbers that lie strictly between them.
    Sample 1 — Input: 10 20 ⇒ Output: 11 13 17 19

    */

    /*

    q => Write a program that takes two positive integers as input and prints all the prime
    numbers that lie strictly between them.
    Sample 1 — Input: 10 20 ⇒ Output: 11 13 17 19

    */

    // int a , b;
    // cin>>a>>b;

    // for(int i = a + 1 ; i <= b - 1 ; i++){
    // bool isPrime = true;
    // if(i < 2) isPrime = false;
    // for(int j = 2 ; j <= sqrt(i) ; j++){
    //     if( i % j == 0){
    //         isPrime = false;
    //         break;
    //     }
    // }
    // if(isPrime) cout<<i<<" ";
    // }

    /*

    q => Write a program that prints numbers starting from 1 up to 1000. However, the loop
    must terminate immediately as soon as it encounters a number whose sum of digits equals 23.

    */

    // for (int i = 1; i <= 1000; i++)
    // {
    //     int c = i;
    //     int sum = 0;
    //     while (c != 0)
    //     {
    //         sum += c % 10;
    //         c /= 10;
    //     }
    //     if (sum == 23)
    //     {
    //         cout << i;
    //         break;
    //     }
    // }

    /*

    q => Take an integer as input and mathematically subtract 293 from it. Compute and print
    the reversed value of this new resulting integer. Ensure your logic correctly handles negative results.
    Sample 1 — Input: 183 ⇒ Math: 183 − 293 = −110 ⇒ Output: -11

    */

// int n;
// cin>>n;

// int result = n - 293;
// int rev = 0;

// while(result != 0){
//     rev =( rev * 10) +( result % 10);
//     result /= 10;
// }

// cout<<rev;


/*

q => Write a program to print all uppercase English alphabets from ’A’ to ’Z’ along with
their corresponding ASCII values using a loop.

*/

// for(int i = 65 ; i <= 90 ; i++){
//     cout<<i<<" ";
//     cout<<(char)i<<endl;
// }

/*

q => Write a program that accepts an integer input and finds the strictly next prime number
that appears after it. If the user provides an input greater than 500, immediately print "Invalid
Input" and terminate.
Sample 1 — Input: 14 ⇒ Output: 17

*/

// int n;
// cin>>n;

// if(n > 500) cout << " Invalid Input " << endl ;
// else{
// for(int i = n ; i <= 500 ; i++){

    
//     bool isPrime = true;
//     int c = i + 1;
//     if(c < 2) isPrime = false;
    

//     for(int j = 2 ; j <= sqrt(c) ; j++){
// if(c % j == 0){
//     isPrime = false;
//     break;
// }
//     }

//     if(isPrime){
//         cout<<c;
//         break;
//     }

// }
// }


/*

q => Take a positive integer input from the user and print its prime factors.
Sample — Input: 60 ⇒ Output: 2 2 3 5

*/

// int n;
// cin>>n;

// for(int i = 2 ; i <= sqrt(n); i++){
//     while(n % i == 0){
//         cout<<i<<" ";
//         n /= i ;
//     }

    
// }

// if(n > 1) cout<<n<<" ";

    // int n;
    // cin >> n;

    // for (int i = 2; i <= n; i++) {
    //     if (n % i == 0) {              // i is a factor of n
    //         int factors = 0;

    //         for (int j = 1; j <= i; j++) {
    //             if (i % j == 0) factors++;
    //         }

    //         if (factors == 2) cout << i << " ";   // i is prime
    //     }
    // }
  


/*

q => Write a program to compute 

(a raised to the power b) where a is a decimal value and

b is an integer entered by the user. Do not use the pow() function.
Sample 2 — Input: 2.5 -2 ⇒ Output: 0.16

*/

// double a;
// int b;
// double result = 1;

// cin>>a>>b;
// int c = b;
// if(c < 0) c *= -1;
// for(int i = 1 ; i <= c ; i++){
// result *= a;
// }

// if(b < 0) result = 1 / result;
// cout<<result;




}
