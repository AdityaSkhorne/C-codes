#include <iostream>
using namespace std;

void input(int &a, int &b)
{
    cout << "Enter the values for a and b: ";
    cin >> a >> b;
}

int add(int a,int b)
{
    return a + b;
}

void display()
{
  int a,b;
    // Call input to get the values of a and b
    input(a, b);
    // Call add to compute the sum
    int sum = add(a, b);
    cout << "The sum of " << a << " and " << b << " is: " << sum << endl;
}

int main()
{
    // Call display which in turn calls add and input
    display();
    return 0;
}





#include <iostream>
using namespace std;

// Declare global variables
int a, b, sum;

void input()
{
    cout << "Enter the values for a and b: ";
    cin >> a >> b;
}

void add()
{
    // Call input to get the values of a and b
    input();
    sum = a + b;
}

void display()
{
    // Call add to compute the sum
    add();
    cout << "The sum of " << a << " and " << b << " is: " << sum << endl;
}

int main()
{
    // Call display which in turn calls add and input
    display();
    return 0;
}
