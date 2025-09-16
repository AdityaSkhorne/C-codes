#include<iostream>
using namespace std;

int main()
{
    int row,col;
    cout<<"rows= ";
    cin>>row;
    cout<<"columns= ";
    cin>>col;

    for(int i=0;i<=row;i++)
    {
        for(int j=0;j<=col;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}