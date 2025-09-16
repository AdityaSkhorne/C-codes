#include <iostream>
using namespace std;

class sample {
    int a, b;

public:
    void set_values(int x = 25, int y = 30) {
        a = x;  // Set member variable a to the value of x
        b = y;  // Set member variable b to the value of y
    }

    friend float mean(sample S);  // Friend function declaration
};

// Definition of the friend function
float mean(sample S) {
    return float(S.a + S.b) / 2;  // Access private members a and b directly
}

int main() {
    sample S;
    S.set_values();  // Default values: a = 25, b = 30
    cout << "Mean: " << mean(S) << endl;  // Output: Mean: 27.5
    return 0;
}









/*
Imagine there are **two classes**:

1. **`BankAccount`**: Represents a bank account with a private balance.  
2. **`Manager`**: Represents a manager who can access the private balance of the bank account.

The **`Manager`** class's member function **`viewBalance`** is a **friend function** of the **`BankAccount`** class. This allows the manager to check the account's private balance directly.

*/

#include <iostream>
using namespace std;

class BankAccount;  // Forward declaration of BankAccount

class Manager {
public:
    void viewBalance(const BankAccount& account); // Member function declaration
};

class BankAccount {
private:
    int balance;  // Private member variable

public:
    BankAccount(int bal) : balance(bal) {}  // Constructor to set the balance

    // Grant friendship to Manager's viewBalance function
    friend void Manager::viewBalance(const BankAccount& account);         //friend data_type classA :: function (classB & obj)
};

// Definition of Manager's member function
void Manager::viewBalance(const BankAccount& account) {
    cout << "The account balance is: " << account.balance << endl;
}

int main() {
    BankAccount myAccount(5000);  // Create a bank account with a balance of 5000
    Manager bankManager;          // Create a manager object

    bankManager.viewBalance(myAccount);  // Manager views the account balance

    return 0;
}

/*

### Line-by-Line Explanation:

1. **`class BankAccount;`**
   - This is a **forward declaration** of the `BankAccount` class because `Manager` references `BankAccount` in its function declaration.

2. **`class Manager { ... }`**
   - This defines the `Manager` class, which has a member function **`viewBalance`**.

3. **`void viewBalance(const BankAccount& account);`**
   - Declares a member function of `Manager` that takes a `BankAccount` object as a reference. This function is defined later.

4. **`class BankAccount { ... }`**
   - Defines the `BankAccount` class, which has:
     - A **private** member variable `balance` to store the account balance.
     - A **constructor** to initialize the balance.

5. **`friend void Manager::viewBalance(const BankAccount& account);`**
   - Declares `Manager`'s `viewBalance` function as a **friend** of `BankAccount`. This allows `viewBalance` to access the private member `balance` of `BankAccount`.

6. **`void Manager::viewBalance(const BankAccount& account) { ... }`**
   - Defines the `viewBalance` function of `Manager`. This function directly accesses the private member `balance` of the passed `BankAccount` object.

7. **`BankAccount myAccount(5000);`**
   - Creates a `BankAccount` object with a balance of 5000.

8. **`Manager bankManager;`**
   - Creates a `Manager` object.

9. **`bankManager.viewBalance(myAccount);`**
   - Calls the `viewBalance` function of `Manager`. This function accesses the private `balance` of the `BankAccount` object and prints it.

---

### Output:
```
The account balance is: 5000
```

---

### Key Points:
- The `Manager` class itself is **not a friend**, but its **member function** `viewBalance` is declared as a **friend** of `BankAccount`.  
- Friendship allows `viewBalance` to directly access private members of `BankAccount`.  
- Without the `friend` declaration, the `viewBalance` function would not be allowed to access the private `balance`.  

This simpler example shows how member functions of one class can be used as friend functions of another class.

*/






#include <iostream>
using namespace std;

class ClassB;  // Forward declaration of ClassB

class ClassA {
private:
    int dataA;

public:
    ClassA(int value) : dataA(value) {}

    friend int add(const ClassA& objA, const ClassB& objB);  // Friend function declaration
};

class ClassB {
private:
    int dataB;

public:
    ClassB(int value) : dataB(value) {}

    friend int add(const ClassA& objA, const ClassB& objB);  // Friend function declaration
};

// Friend function definition
int add(const ClassA& objA, const ClassB& objB) {
    return objA.dataA + objB.dataB;  // Access private members of both classes
}

int main() {
    ClassA objA(10);  // Create object of ClassA with dataA = 10
    ClassB objB(20);  // Create object of ClassB with dataB = 20

    cout << "Sum of dataA and dataB: " << add(objA, objB) << endl;

    return 0;
}
