#include<iostream>
using namespace std;
void printval(int n)
{
       if(n>0)
    {     
        printval(n-1);
        cout<<n<<endl;            
    }
}
int main()
{
    int n;
    cout<<"enter the value for n: ";
    cin>>n;
     cout<<"the number from 1 to "<<n<<" are: "<<endl;
    
    printval(n);
   
    return 0;
}


