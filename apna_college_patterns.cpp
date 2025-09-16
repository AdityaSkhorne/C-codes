//prime number
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;

    for(int i=2; i<=(n-1); i++)
    {
        if(n%i==0)
        {
            cout<<"not a prime number";
            break;
        }
       else
         cout<<"prime number";
    }
}



// find uppercase and lowercase letters
#include<iostream>
using namespace std;
int main()
{
    char ch;
    cout<<"enter the letter: ";
    cin>>ch;
    if(ch>=65 && ch<=90)                          //  if(ch>='A' && ch<='Z')
    {
        cout<<"uppercase letter";
    }
    else
    {
        cout<<"lowercase letter";
    }

    return 0;
}



//ternary
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the n: ";
    cin>>n;

    cout<<(n>=0 ? "positive" : "negative")<<endl;
    return 0;
}



// pattern 1
#include<iostream>
using namespace std;
int main()
{ 
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(int i=1 ; i<=n ; i++)    
    {
        for(int j=1; j<=n; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}  



// pattern 2 
#include<iostream>
using namespace std;
int main()
{ 
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(int i=1 ; i<=n ; i++)    
    {
        char ch='A';                  //A=65
        for(int j=1; j<=n; j++)
        {
            cout<<ch<<" ";
            ch+=1;                    //65+1=66=B  
        }
        cout<<endl;
    }
    return 0;
}    




// pattern 3
#include<iostream>
using namespace std;
int main()
{ 
    int n;
    cout<<"enter the number: ";
    cin>>n;
    int count=1;
    for(int i=1 ; i<=n ; i++)    
    {
        for(int j=1; j<=n; j++)
        {
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }
    return 0;
}    



// pattern 4
#include<iostream>
using namespace std;
int main()
{ 
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(int i=1 ; i<=n ; i++)    
    {
        for(int j=1; j<=i; j++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}      




// pattern 5
#include<iostream>
using namespace std;
int main()
{ 
    int n;
    cout<<"enter the number: ";
    cin>>n;

    for(int i=1 ; i<=n ; i++)    
    {
        for(int j=n; j>=i; j--)
        {
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
    return 0;
}   





//pattern 6
#include<iostream>
using namespace std;
int main()
{ 
    int n;
    cout<<"enter the number: ";
    cin>>n;


    for(int i=1 ; i<=n ; i++)    
    {
        for(int j=i; j>0; j--)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}      




// pattern 7
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"ENTER n: ";
    cin>>n;
    int num=1;
    for(int i=0; i<n; i++)
    {    
        for(int j=0; j<n-i-1; j++)             //print spaces
        {
            cout<<" ";
        }
        for(int j=0; j<=i; j++)                //print number
        {
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
}




// pattern 8
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"ENTER n: ";
    cin>>n;
    int num=1;
    for(int i=0; i<n; i++)
    {    
        for(int j=0; j<i; j++)             //print spaces
        {
            cout<<" ";
        }
        for(int j=0; j<n-i; j++)                //print number
        {
            cout<<(i+1);
            
        }
        cout<<endl;
    }
}



//pattern 9
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j>0;j--)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }

}  




//pattern 10
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
    int count=1;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }

}    







//pattern 10
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
  for(int i=0; i<=n; i++)
   {
    char ch='A'-1;
    for(int j=0;j<=i;j++)
    {
        ch++;
    }
    for(int j=0;j<=i;j++)
    {
        cout<<ch<<" ";
        ch--;
    }
    cout<<endl;
   }

}    




//pattern 11
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
for(int i=1;i<=n;i++)   
{
    for(int j=i-1;j>0;j--)
    {
        cout<<" ";
    }
 
    for(int j=n; j>=i; j--)
     {
        cout<<i<<" ";
     }
cout<<endl;
}

}    






//pattern 12
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
  for(int i=0; i<n; i++)
   {
    for(int j=0;j<i;j++)
    {
        cout<<" ";
    }
    for(int j=i;j<n;j++)       // for(int j=0;j<n-i;j++)
    {
        cout<<i+1;
    }
    cout<<endl;
   }

}    



//pattern 12
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
    char ch='A';
  for(int i=0; i<n; i++)
   {
    for(int j=0;j<i;j++)
    {
        cout<<" ";
    }
    for(int j=i;j<n;j++)       // for(int j=0;j<n-i;j++)
    {
        cout<<ch;
    }
    ch++;
    cout<<endl;
   }

}    





//pattern 13           pyramid
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        //spaces
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }
        for(int j=1;j<=i+1;j++)
        {
            cout<<j;
        }
        for(int j=i;j>0;j--)
        {
            cout<<j;
        }
        cout<<endl;
    }
    
}





//pattern 14   hollow diamond upper part
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;

//top part
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }
            cout<<"*";
       if(i!=0)     
       { 
        for(int j=0;j<2*i-1;j++)
        {
          cout<<" ";
        }
        cout<<"*";

      }
      cout<<endl;
    }
        

}


//pattern 14   hollow diamond bottom part
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;
for(int i=0;i<n-1;i++)
        {
            for(int j=0;j<i+1;j++)
            {
                cout<<" ";
            }
            cout<<"*";

            if(i != n-2)
            {
                for(int j=0;j<2*(n-i)-5;j++)
                {
                    cout<<" ";
                }
                cout<<"*";
            }
            cout<<endl;
        }
        

}



//pattern 14   hollow diamond
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n: ";
    cin>>n;

//top part
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }
            cout<<"*";
       if(i!=0)     
       { 
        for(int j=0;j<2*i-1;j++)
        {
          cout<<" ";
        }
        cout<<"*";

      }
      cout<<endl;
    }

//bottom part
        for(int i=0;i<n-1;i++)
        {
            for(int j=0;j<i+1;j++)
            {
                cout<<" ";
            }
            cout<<"*";

            if(i != n-2)
            {
                for(int j=0;j<2*(n-i)-5;j++)
                {
                    cout<<" ";
                }
                cout<<"*";
            }
            cout<<endl;
        }

}