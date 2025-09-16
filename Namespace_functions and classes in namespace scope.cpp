// Functions inside a namespace scope help organize code, prevent naming conflicts, and improve modularity.

#include <iostream>

// 1️⃣ Define a namespace with functions
namespace MathOperations {
    int add(int a, int b) {
        return a + b;
    }

    int multiply(int a, int b) {
        return a * b;
    }

    // Function with default arguments
    double power(double base, int exponent = 2) {
        double result = 1;
        for (int i = 0; i < exponent; i++)
            result *= base;
        return result;
    }
}

// 2️⃣ Define another namespace
namespace Greetings {
    void sayHello() {
        std::cout << "Hello from Greetings namespace!" << std::endl;
    }
}

int main() {
    // 3️⃣ Accessing functions using scope resolution (::)
    std::cout << "Sum: " << MathOperations::add(3, 7) << std::endl;
    std::cout << "Product: " << MathOperations::multiply(4, 5) << std::endl;
    std::cout << "Power: " << MathOperations::power(3) << std::endl; // Uses default exponent = 2

    // 4️⃣ Using directive to avoid writing MathOperations::
    using namespace MathOperations;
    std::cout << "Using directive - Power: " << power(2, 3) << std::endl;

    // 5️⃣ Using declaration (import only one function)
    using Greetings::sayHello;
    sayHello(); // No need to use Greetings::

    return 0;
}





/*
Classes in Namespace Scope in C++
Classes inside namespaces help organize code, prevent name conflicts, and make large projects manageable.
*/
#include <iostream>
#include <string>

// 1️⃣ Define a namespace with multiple classes
namespace Company {
    
    // Base class
    class Employee {
    protected:
        std::string name;
        int id;
    public:
        Employee(std::string empName, int empId) : name(empName), id(empId) {}

        void showInfo() {
            std::cout << "Employee ID: " << id << ", Name: " << name << std::endl;
        }
    };

    // Derived class inside the same namespace
    class Manager : public Employee {
        int teamSize;
    public:
        Manager(std::string empName, int empId, int size)
            : Employee(empName, empId), teamSize(size) {}

        void showDetails() {
            std::cout << "Manager - ID: " << id << ", Name: " << name
                      << ", Team Size: " << teamSize << std::endl;
        }
    };
}

// 2️⃣ Another namespace
namespace Utilities {
    void printGreeting() {
        std::cout << "Welcome to the Company Management System!" << std::endl;
    }
}

int main() {
    // 3️⃣ Using fully qualified names
    Company::Employee emp1("Alice", 101);
    emp1.showInfo();

    Company::Manager mgr1("Bob", 201, 5);
    mgr1.showDetails();

    // 4️⃣ Using "using" directive to simplify access
    using namespace Utilities;
    printGreeting(); // No need to use Utilities::

    return 0;
}
