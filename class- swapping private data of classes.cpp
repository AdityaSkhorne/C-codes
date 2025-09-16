#include <iostream>
using namespace std;

class ClassB;  // Forward declaration of ClassB

class ClassA {
private:
    int dataA;

public:
    ClassA(int value) : dataA(value) {}

    void display() const {
        cout << "ClassA data: " << dataA << endl;
    }

    friend void swapData(ClassA& objA, ClassB& objB);  // Friend function declaration
};

class ClassB {
private:
    int dataB;

public:
    ClassB(int value) : dataB(value) {}

    void display() const {
        cout << "ClassB data: " << dataB << endl;
    }

    friend void swapData(ClassA& objA, ClassB& objB);  // Friend function declaration
};

// Friend function definition
void swapData(ClassA& objA, ClassB& objB) {
    int temp = objA.dataA;  // Swap the private data
    objA.dataA = objB.dataB;
    objB.dataB = temp;
}

int main() {
    ClassA objA(10);
    ClassB objB(20);

    cout << "Before swapping:" << endl;
    objA.display();
    objB.display();

    swapData(objA, objB);  // Call the friend function to swap data

    cout << "After swapping:" << endl;
    objA.display();
    objB.display();

    return 0;
}
