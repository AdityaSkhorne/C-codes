#include<iostream>
using namespace std;

int main()
{

char c[100]="AdityaS";
char *p=c;



cout<<c<<endl
    <<*p<<endl
    <<p;

}




#include<iostream>
using namespace std;

int main()
{
    int b[2][3];  // 2 rows and 3 columns

    b[0][0] = 1;  // Initialize array within bounds
    b[0][1] = 2;
    b[0][2] = 3;
    b[1][0] = 4;
    b[1][1] = 5;
    b[1][2] = 6;

    // cout << "Address of b: " << b << endl;
    // cout << "Address of b using &b: " << &b << endl;
    // cout << "First element address: " << *b << endl;
    // cout << "First element value: " << **b << endl;
for(int i=0;i<2;i++ )
{
    for(int j=0;j<3;j++)
    {
    cout<<endl<<"the value at b["<<i<<"]["<<j<<"]= "<<b[i][j]<<endl;
}}
    // int (*p)[3] = b;  // Pointer to an array of 3 integers
    // cout << "Address stored in p: " << p << endl;
    // cout << "Address of p itself: " << &p << endl;
    // cout << "First element of b using p: " << **p << endl;
    // cout << "Element b[1][2]: " << b[1][2] << endl;

    return 0;
}
