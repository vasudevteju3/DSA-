
#include <iostream>
using namespace std;
int main()
{

    // for(int j = 1 ; j <= 3 ; j++){
    //     cout<<"teju"<<endl;
    // }

    // for (int i = 1; i <= 4; i++)
    // {
    //     for (int j = 1; j <= 3; j++)
    //     {
    //         cout << "teju" << endl;
    //     }
    // }

    // for (int k = 1; k <= 2; k++)
    // {
    //     for (int i = 1; i <= 4; i++)
    //     {
    //         for (int j = 1; j <= 3; j++)
    //         {
    //             cout << "teju" << endl;
    //         }
    //     }
    // }

    // star rectangle pattern ...

    // cout<<" * * * * * "<<endl;
    // cout<<" * * * * * "<<endl;
    // cout<<" * * * * * "<<endl;

    // for(int i = 1 ; i <= 3 ; i++){
    //     for(int j = 1 ; j <= 5 ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // star square pattern ...

    // int n;
    // cin>>n;
    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= n ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // number square pattern ...

    // int n;
    // cin>>n;
    // for(int i = 1 ; i <= n; i++){
    //     for(int j = 1 ; j <= n ; j++){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }

    // int n;
    // cin>>n;
    // for(int i = 1 ; i <= n; i++){
    //     for(int j = 1 ; j <= n ; j++){
    //         cout<<i<<" ";
    //     }
    //     cout<<endl;
    // }

    // capital alphabet square pattern...

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout<<(char)(j + 64)<<" ";
    //     }
    //     cout<<endl;
    // }

    // small alphabet square pattern...

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout<<(char)(j + 96)<<" ";
    //     }
    //     cout<<endl;
    // }

    // alphabet square 3 ...

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout << (char)(i + 64) << " ";
    //     }
    //     cout << endl;
    // }

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (i % 2 == 0)
    //             cout << (char)(i + 64) << " ";
    //         else
    //             cout << (char)(i + 96) << " ";
    //     }
    //     cout << endl;
    // }

    // star triangle pattern ...

    // int n;
    // cin>>n;
    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= i ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // number triangle pattern ...

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << j << " ";
    //     }
    //     cout << endl;
    // }

    // alphabet triangle ...

    // int n;
    // cin >> n;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << (char)(j + 64) << " ";
    //     }
    //     cout << endl;
    // }

    // alphanumeric triangle ...

    // int n;
    // cin >> n;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         if (i % 2 == 0)
    //             cout << (char)(j + 64) << " ";
    //         else
    //             cout << j << " ";
    //     }
    //     cout << endl;
    // }

    // star triangle horizontally flipped pattern ...

    // int n;
    // cin>>n;
    // int a = n;

    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= n + 1 - i ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // M - 2

    // for(int i = n ; i >= 1 ; i--){
    //     for(int j = 1 ; j <= i ; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // M - 3

    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= a ; j++){
    //         cout<<"* ";
    //     }
    //     a--;
    //     cout<<endl;
    // }

    // hollow rectangle pattern ...

    // int m , n ;
    // cin>>m>>n;

    // for(int i = 1 ; i <= m ; i++){
    //     for(int j = 1 ; j <= n ; j++){
    //         if(i == 1 || i == m || j == 1 || j == n) cout<<"* ";
    //         else cout<<"  ";
    //     }
    //     cout<<endl;
    // }

    // star plus pattern ....

    // int n;
    // cin>>n;
    // int mid = n/2 + 1;
    // for(int i = 1 ; i <= n ; i++){
    //     for(int j = 1 ; j <= n ; j++){
    //         if(i == mid || j == mid) cout<<"* ";
    //         else cout<<"  ";
    //     }
    //     cout<<endl;
    // }

    // star cross pattern ....

    // int n;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (i == j || j == n + 1 - i)
    //             cout << "* ";
    //         else
    //             cout << "  ";
    //     }
    //     cout << endl;
    // }

    // floyd's triangle pattern ...

    // int n;
    // cin>>n;
    // int a = 1;

    // for(int i = 1 ; i <= n; i++){
    //     for(int j = 1 ; j <= i ; j++){
    //         cout<<a<<" ";
    //         a++;
    //     }
    //     cout<<endl;
    // }

    // odd number triangle ...

    // int n;
    // cin >> n;

    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << 2 * j - 1 << " ";
    //     }
    //     cout << endl;
    // }

    // binary triangle...

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if ((i + j) % 2 == 0)
                cout << 1 << " ";
            else
                cout << 0 << " ";
        }

        cout << endl;
    }
}