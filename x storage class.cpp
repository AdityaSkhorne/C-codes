#include <iostream>
using namespace std;

void autoStorageClass() {
    cout << "Understanding the auto keyword\n";

    // Declaring variables with auto keyword
    auto a = 32;        // int
    auto b = 3.2f;      // float
    auto c = "JavaTpoint"; // const char*
    auto d = 'G';       // char

    // Displaying the values of auto variables
    cout << a << " \n";
    cout << b << " \n";
    cout << c << " \n";
    cout << d << " \n";
}

int main() {
    // Example of using the auto keyword
    autoStorageClass();

    return 0;
}




#include<iostream>
using namespace std;

    int a=10;
int main()
{
    {
        a=55;                        // we have not declared local a as a new variable int a , we just modifying the value of global a
        cout<<"inside: "<<a<<endl;
    }
    cout<<"outside: "<<::a<<endl;
}




/* For local variables, the variable retains its value across multiple function calls.
For global variables, it restricts the variable's visibility to the current file.*/

#include<iostream>
using namespace std;

void display()

{
    static int a;
       cout<<a<<endl;
    a+=10;
    cout<<a<<endl;
}
int main()
{
    display();
    display();
}