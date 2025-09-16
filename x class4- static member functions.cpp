//static member functions
//only contains static variables

#include <iostream>
using namespace std;

class MyClass
{
private:
    static int count;  // Static data member

public:
    // Static member function to get the value of the static data member
    static int getCount()
    {
        return count;
    }

    // Static member function to increment the static data member
    static void incrementCount()
    {
        count++;
    }
};

// Initialize the static data member
int MyClass::count = 0;

int main()
{
    // Call static member functions using the class name
    cout << "Initial count: " << MyClass::getCount() << endl;

    MyClass::incrementCount();
    MyClass::incrementCount();

    cout << "Count after incrementing twice: " << MyClass::getCount() << endl;

    return 0;
}
