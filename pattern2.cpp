#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;

   int k=n;                                 //assign values after the input and declaration

     for(int i=1;i<=n;i++)
     {
        cout<<setw(k);
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        k--;
        cout<<endl;
        
     }}


// for(int i=1;i<=n;i++)
// {
//     for(int j=1;j<=n;j++)
//     {
//         if(j==n)
//         {
//             cout<<"*";
//         }
//         else
//         {
//             cout<<" ";
//         }
//     }
//     cout<<endl;
// }

// }