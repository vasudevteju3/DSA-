

#include <iostream>
using namespace std;
int main()
{

    // binary triangle M - 2 ...

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         if (i % 2 == 1)
    //         {
    //             if (j % 2 == 1)
    //                 cout << 1 << " ";
    //             else
    //                 cout << 0 << " ";
    //         }
    //         else
    //         {
    //             if (j % 2 == 1)
    //                 cout << 0 << " ";
    //             else
    //                 cout << 1 << " ";
    //         }
    //     }
    //     cout << endl;
    // }

    // star triangle vertically flipped...

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if ((i + j) <= n)
    //             cout << "  ";
    //         else
    //             cout << "* ";
    //     }
    //     cout << endl;
    // }

    // M - 2 ...

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n - i; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for(int j = 1 ; j <= i ; j++){
    //         cout<<"* ";
    //     }
    //     cout << endl;
    // }

    // number triangle vertically flipped...

    // int n;
    // cin >> n;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n - i; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << j << " ";
    //     }
    //     cout << endl;
    // }

    // rhombus pattern ...

    // int n;
    // cin>>n;

    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= n- i ; j++){
    //         cout<<"  ";
    //     }
    //     for(int j = 1 ; j <= n ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // pyramid....

    // int n;
    // cin>>n;
    // int stars = 1;

    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= ( 2* i -  1) ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // M - 2

    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= stars ; j++){
    //         cout<<"* ";
    //     }
    //     stars += 2;
    //     cout<<endl;
    // }

    // int n;
    // cin>>n;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n - i; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= (2 * i - 1); j++)
    //     {
    //         cout << "* ";
    //     }
    //     cout << endl;
    // }

    // M - 2

    // int n;
    // cin>>n;
    // int space = n - 1 , stars = 1;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= space; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= stars; j++)
    //     {
    //         cout << "* ";
    //     }
    //     space -= 1;
    //     stars += 2;
    //     cout << endl;
    // }

    // Ulta pyramid ...

    // int n;
    // cin >> n;
    // int stars = n * 2 - 1;
    // int space = 0;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= space; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= stars; j++)
    //     {
    //         cout << "* ";
    //     }
    //     space++;
    //     stars -= 2;
    //     cout << endl;
    // }

    // M  - 2 ...

    // int n;
    // cin>>n;

    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= i - 1 ; j++){
    //         cout<<"  ";
    //     }
    //     for(int j = 1 ; j <= 2*(n - i) + 1 ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // diamond ...

    // int n;
    // cin >> n;
    // int star = 1;
    // int space = n - 1;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= space; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= star; j++)
    //     {
    //         cout << "* ";
    //     }
    //     cout << endl;
    //     space--;
    //     star += 2;
    // }

    // space = 1;
    // star = 2 * n - 3;

    // for (int i = 1; i <= n - 1; i++)
    // {
    //     for (int j = 1; j <= space; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= star; j++)
    //     {
    //         cout << "* ";
    //     }
    //     cout << endl;
    //     star -= 2;
    //     space++;
    // }

    // M - 2 ...

    // int n;
    // cin >> n;
    // int star = 1;
    // int space = n - 1;

    // for (int i = 1; i <= 2 * n - 1; i++)
    // {
    //     for (int j = 1; j <= space; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= star; j++)
    //     {
    //         cout << "* ";
    //     }
    //     if (i < n)
    //     {
    //         cout << endl;
    //         space--;
    //         star += 2;
    //     }
    //     else
    //     {
    //         cout << endl;
    //         space++;
    //         star -= 2;
    //     }
    // }

    // bridge pattern .....

    // int n;
    // cin>>n;
    // int space = 1 ;

    // for(int i = 1 ; i <= 2 * n - 1 ; i++){
    //     cout<<"* ";
    // }
    // cout<<endl;

    // for(int i = 1 ; i <= 2 * n - 1 ; i++){
    //     for(int j = 1 ; j <= n - i ; j++){
    //         cout<<"* ";
    //     }
    //     for(int j = 1 ; j <= space ; j++){
    //         cout<<"  ";
    //     }
    //     for(int j = 1 ; j <= n - i ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    //     space += 2;
    // }

    //  Hollow Diamond

    // int n;
    // cin >> n;

    // upper half

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n - i; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= 2 * i - 1; j++)
    //     {
    //         if (j == 1 || j == 2 * i - 1)
    //         {
    //             cout << "* ";
    //         }
    //         else
    //             cout << "  ";
    //     }
    //     cout << endl;
    // }

    // lower half ...

    // --n;
    // int a = 2 * n - 1;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 1; j <= a; j++)
    //     {
    //         if (j == 1 || j == a)
    //         {
    //             cout << "* ";
    //         }
    //         else
    //             cout << "  ";
    //     }
    //     cout << endl;
    //     a -= 2;
    // }
}