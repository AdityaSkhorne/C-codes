/* we must add default parameters from right to left only, reverse is not possible
   i.e. 
*/

#include<iostream>
using namespace std;

int sum(int a=0, int b=0, int c=0) {
    return a + b + c;
}

int main() {
    cout << "sum=" << sum(10, 20, 30) << endl;
    cout << "sum=" << sum(10, 20) << endl;
    cout << "sum=" << sum(10) << endl;
    cout << "sum=" << sum() << endl;
  
    return 0;
}




#include <iostream>
using namespace std;

int sum(int a, int b = 0, int c = 0) {
    return a + b + c;
}

int main() {
    cout << "sum=" << sum(10, 20, 30) << endl; // Uses all arguments
    cout << "sum=" << sum(10, 20) << endl;     // Defaults c = 0
    cout << "sum=" << sum(10) << endl;         // Defaults b = 0, c = 0

    return 0;
}





#include<iostream>
using namespace std;
void swap(int &a, int &b) {
    a=a+b;
    b=a-b;
    a=a-b;
}
int main() {
    int a = 30, b = 50;  
    cout << "a = " << a << endl<< "b = " << b << endl;
    swap(a, b);
    cout << "a = " << a << endl<< "b = " << b << endl;
    return 0;
}
