#include<iostream>
using namespace std;

void add(int x,int y)
{
   int sum=x+y;
   cout<<sum;
    
}

int main()
{
int a=5,b=9;

add(a,b);
return 0;
}



#include<iostream>
using namespace std;

void swap(int &x,int &y)
{
    int temp=x;
    x=y;
    y=temp;
}

int main()
{
    int x=5,y=9;
    swap(x,y);
    cout<<x<<" "<<y;
    return 0;
}



#include<iostream>
using namespace std;

void x(int &a)
{
   a=a+1;
  
}

int main()
{
    int a=5;
    x(a);
    cout<<a;
    return 0;
}