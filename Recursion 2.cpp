// #include<iostream>
// using namespace std;

// int sum(int n)
// {
//     if(n==1)
//     {
//         return 1;
//     }
  

//     return n+sum(n-1);
// }

// int main()
// {
//     int n;
//     cin>>n;
//     cout<<sum(n)<<endl;
//     return 0;
// }



// #include<iostream>
// using namespace std;

// int fact(int n)
// {
//     if(n==0)
//     {
//         return 1;
//     }
//     return n*fact(n-1);
// }

// int main ()
// {
//     int n;
//     cin>>n;
//     cout<<"the factorial is: "<<fact(n)<<endl;
//     return 0;
// }





#include<iostream>
using namespace std;

int fib(int n)
{
    // if(n==0)
    // {
    //     return 0;
    // }
    // if(n==1)
    // {
    //     return 1;
    // }

    if(n==0 || n==1)
    {
        return n;
    }

  
  return fib(n-1)+fib(n-2);
}

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
   cout<<"the fib is: "<< fib(n);
    return 0;
}