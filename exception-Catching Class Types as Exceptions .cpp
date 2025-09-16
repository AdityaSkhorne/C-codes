// In C++, you can throw and catch objects of user-defined classes as exceptions.
// This is useful when you want to store detailed error information inside an exception object.

#include<iostream>
#include<cstring>
using namespace std;

class Error
{
    int err_code;
    char *err_desc;
  public:
    Error(int c, const char *d)
    {
        err_code=c;
        err_desc=new char[strlen(d)];
        strcpy(err_desc, d);
    }

    void err_display(void)
    {
        cout<<"\nError code: "<<err_code<<"\n"<<"Error description: "<<err_desc;
    }
};

int main()
{
    try
    {
        cout<<"Press any key to throw a test exception: ";
        cin.get();
        throw Error(99, "Test Exception");
    }
    catch (Error e)
    {
        cout<<"\n exception caught successfully.";
        e.err_display();
    }

  return 0;  
}




// ✅ Example: Throwing and Catching a Class Object
#include <iostream>
using namespace std;

class MyException {
public:
    string message;
    
    MyException(string msg) : message(msg) {}
};

int main() {
    try {
        throw MyException("Something went wrong!");  // Throwing an object
    }
    catch (MyException& e) {  // Catching the object
        cout << "Exception caught: " << e.message << endl;
    }
    return 0;
}



// ✅ Example: Using std::exception for Custom Exceptions
// Instead of creating a class from scratch, you can inherit from std::exception and override the what() method.
#include <iostream>
#include <exception>  // Required for std::exception

class CustomException : public std::exception {
public:
    const char* what() const noexcept override {
        return "Custom Exception: Error occurred!";
    }
};

int main() {
    try {
        throw CustomException();  // Throwing a class object
    }
    catch (const std::exception& e) {  // Catching base class (polymorphism)
        std::cout << e.what() << std::endl;
    }
    return 0;
}
