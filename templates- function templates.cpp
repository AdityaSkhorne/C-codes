/* syntax
template <class T>
T functionName(T param1, T param2) {
    // Function body
}

*/
#include <iostream>
using namespace std;

template <class T>
void swapValues(T &x, T &y)
{
    T temp = x;
    x = y;
    y = temp;
}

void fun(int m, int n, float a, float b)
{
    cout<<"m and n before swapValues: "<<m<<"  "<<n<<endl;
    swapValues(m,n);
    cout<<"m and n after swapValues: "<<m<<"  "<<n<<endl<<endl;

    cout<<"a and b before swapValues: "<<a<<"  "<<b<<endl;
    swapValues(a,b);
    cout<<"a and b after swapValues: "<<a<<"  "<<b<<endl<<endl;

}

int main()
{
    fun(100, 200, 11.222, 33.444);

    return 0;
}






/*
#include <iostream>
#include <utility>  // For std::swap

int main() {
    int a = 10, b = 20;
    std::swap(a, b);  // Works because a and b are variables
    std::cout << "a = " << a << ", b = " << b << std::endl;
    return 0;
}

*/