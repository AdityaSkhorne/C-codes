#include<iostream>
using namespace std;

int sum(int a=0, int b=0, int c=0) {
    return a + b + c;
}

int main() {
    cout << "sum=" << sum(10, 20, 30) << endl;
    cout << "sum=" << sum(10, 20) << endl;
    cout << "sum=" << sum(10) << endl;
  
    return 0;
}




#include<iostream>
using namespace std;

int sum(int,int,int);
{return 0;}

int main()
{
  cout<<"sum="<<sum(10,20,30)<<endl;
  cout<<"sum="<<sum(10,20)<<endl;
  cout<<"sum="<<sum(10);
  
    return 0;
}




#include<iostream>
using namespace std;
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int a = 30, b = 50;  
    cout << "a = " << a << endl<< "b = " << b << endl;
    swap(a, b);
    cout << "a = " << a << endl<< "b = " << b << endl;
    return 0;
}
