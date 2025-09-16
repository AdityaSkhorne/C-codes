#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
   { int num=20;
    char ch='A';
    char result=num+'A';
    cout<<result;}


{float b=44.3,c=88.2;
int a=(b+c);
cout<<"a is: "<<a;}


{for(int i=0;i<100;i++)
{
    char a=i;
    cout<<"the Char of "<<i<<" is: "<<a<<endl;
}}



{for(int i=5;i>=0;i--)
{
cout<<i;
    for(int j=i-1;j<=i;j++)
    {
      cout<<j;
    }
}}



{for(int i=0;i<100;i++)
 {
     char a=i;
     cout<<"the Char of "<<i<<" is: "<<a<<endl;
     setw(a);
}}



{int i=5;
do
{
    cout<<"aditS is the greatest of all time";
    i++;
} while(i==3);

}



for(int i=0;i<=9;i++)
{cout<<"\n 1] Home"<<endl;
cout<<"2] add data"<<endl;
cout<<"3] alter data"<<endl;
cout<<"4] display the data"<<endl;
cout<<"5] exit"<<endl;
int num;
cout<<"enter your choice: ";
cin>>num;
int amount;
char name;

switch(num)
{
    case 1:
    {
cout<<"WELCOME";
 }
 break;

case 2:
{
    
    cout<<"enter your name: ";
    cin>>name;
    cout<<endl<<"enter the amount: ";
    cin>>amount;

}
break;

case 3:
{
    break;
}

case 4:
{
    cout<<"the name of the customer is: "<<name;
    cout<<"\n the amount of the customer is: "<<amount;
}break;

default:
{
    cout<<"Invalid input";
}

}
}



int n;
int i,j,k=n;
n=5;
for(i=10;i>=n;i--)
{
    for(j=10;j>=n;j--)
    {
        if(j<=k)
           cout<<"*";
        else
           cout<<" ";
    }
    k++;
    cout<<endl;
}





    int arr[] = {11, 22, 53, 44, 85, 76, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0, j = n - 1; i < j; ++i, --j) {
        std::cout << "arr[" << i << "]: " << arr[i] << ", arr[" << j << "]: " << arr[j] << std::endl;
    }

    return 0;


int n;
while(true)
{
    cout<<"enter n: ";
    cin>>n;
    if(n==-1)
    {
        break;
    }
    else
    {
       cout<<n;
    }
}  cout<<endl<<n;



int n=7;
while(true)
{
    if(n%5==0)
    {
        cout<<"the number is: "<<n;
        break;
   }
   
   n=n+7;
}


for(int i=1;i<=50;i++)
{
    if(i%3!=0)
    {
        cout<<i<<endl;
      
    }
}




}





#include <iostream>
#include <cstdio>
using namespace std;

int main() {
   
   int n;
   cin>>n;
   
   for(int i=1;i<=n;i++)
   {
       {if(1<=n && n<=9)
       {
           if(n==1)
           {
               cout<<"one"<<endl;
           }
           else if(n==2)
           {
               cout<<"two"<<endl;
           }
           else if(n==3)
           {
               cout<<"three"<<endl;
           }
           else if(n==4)
           {
               cout<<"four"<<endl;
           }
           else if(n==5)
           {
               cout<<"five"<<endl;
           }
           else if(n==6)
           {
               cout<<"six"<<endl;
           }
           else if(n==7)
           {
               cout<<"seven"<<endl;
           }
           else if(n==8)
           {
               cout<<"eight"<<endl;
           }
           else
           {
               cout<<"nine"<<endl;
           }}
           
           
       }
   }
   
   if(n>9 && n%2==0)
           {
               cout<<"even"<<endl;
           }
           else
           {
               cout<<"odd"<<endl;
           }
   
    return 0;
}






#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (1 <= n && n <= 9) {
        if (n == 1) {
            cout << "one" << endl;
        } else if (n == 2) {
            cout << "two" << endl;
        } else if (n == 3) {
            cout << "three" << endl;
        } else if (n == 4) {
            cout << "four" << endl;
        } else if (n == 5) {
            cout << "five" << endl;
        } else if (n == 6) {
            cout << "six" << endl;
        } else if (n == 7) {
            cout << "seven" << endl;
        } else if (n == 8) {
            cout << "eight" << endl;
        } 
        else if(n%2==0)
        {
            cout<<"even"<<endl;
        }
        else if(n%2!=0){
            cout<<"odd"<<endl;
        }
        else{
            cout << "nine" << endl;
        }
    } 
if(n>9 && n%2==0)
{
    cout<<"even"<<endl;
}
else{
  cout<<"odd"<<endl;  
}

    return 0;
}
