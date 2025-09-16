// #include<iostream>
// using namespace std;

// int main()
// {
//     int rows,col;
//     cout<<"rows= ";
//     cin>>rows;
//     cout<<"columns= ";
//     cin>>col;

//     for(int i=1;i<=rows;i++)
//     {
//         for(int j=1;j<=col;j++)
//         {
//             if(i==1 || i==rows || j==1 || j==col)
//             {
//                 cout<<"*";
//             }
//             else
//             {
//                 cout<<" ";
//             }
            
//         }
//         cout<<endl;
//     }



// }


#include<iostream>
using namespace std;

int main()
{
    int r,c;
    cin>>r;
    cout<<endl;
    cin>>c;

    for(int i=1;i<=r;i++)
    {
        for (int j=1;j<=c;j++)
        {
            if(i==1||i==r||j==1||j==c)
            {
                cout<<"$";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}