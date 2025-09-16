/*
rules for virtual functions#
## **1. Declaration Rules:**
- **Must be declared in the base class** using the keyword `virtual`.
e.g.
  virtual void display();
  ```
- **Can be overridden** in the derived class, but it's optional to repeat the `virtual` keyword.


### **2. Accessing Virtual Functions:**
- Always accessed using a **base class pointer or reference**.
e.g.
  Base *ptr;
  ptr->display();
 
- This enables **dynamic binding** (runtime polymorphism).

### **3. Virtual Destructor:**
- If a class has virtual functions, it's a good practice to make the destructor **virtual** to ensure proper cleanup of derived class objects.
e.g.
  virtual ~Base() { }


### **4. Overriding Rules:**
- A virtual function in a derived class **must have the same prototype** as the base class.
  - Same return type.
  - Same parameter list.

### **5. Call Resolution:**
- Virtual functions are resolved at **runtime** using a **virtual table (vtable)**.
- This enables dynamic binding and polymorphism.

### **6. Inheritance and Overriding:**
- If a function is virtual in the base class, it **remains virtual** in all derived classes.
- You can explicitly override it using `override` keyword:
e.g.
  void display() override;

### **7. Pure Virtual Functions:**
- Can be made **pure virtual** by assigning `0`, making the class **abstract**.
e.g.  
  virtual void display() = 0;
   
- An abstract class **cannot be instantiated**.


### **8. Static Member Functions:**
- **Cannot be virtual** because they are not tied to object instances.


### **9. Constructor Rules:**
- **Constructors cannot be virtual.**
- Virtual mechanism is not needed during object creation.


### **10. Friend Functions:**
- **Cannot be virtual** because they are not members of a class.


### **11. Performance Consideration:**
- Virtual functions have a **slight performance overhead** due to runtime lookup in the vtable.


### **Example:**

#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {   // Virtual Function
        cout << "Base class show function" << endl;
    }
    virtual ~Base() {       // Virtual Destructor
        cout << "Base class destructor" << endl;
    }
};

class Derived : public Base {
public:
    void show() override {  // Overridden Function
        cout << "Derived class show function" << endl;
    }
    ~Derived() {
        cout << "Derived class destructor" << endl;
    }
};

int main() {
    Base *ptr = new Derived(); // Base pointer to Derived object
    ptr->show();               // Calls Derived's show() due to dynamic binding
    delete ptr;                // Calls both Derived and Base destructors
    return 0;
}

### **Output:**
```
Derived class show function
Derived class destructor
Base class destructor
```

### **Key Takeaways:**
- **Virtual functions** enable runtime polymorphism.
- **Dynamic binding** occurs through base class pointers.
- Always use **virtual destructors** for proper cleanup.
- **Override** keyword improves readability and safety.
- **Pure virtual functions** make a class abstract.

These rules help you design flexible and maintainable polymorphic behavior in C++. If you need more clarification or examples, let me know! 🚀
*/

#include <iostream>
#include <cstring>
using namespace std;

class media
{
    protected:
      char title[30];
      float price;

    public:
      media(const char *s, float a)
      {
        strcpy(title, s);
        price = a;
      }  
      virtual void display() { }   // Empty virtual function
};

class book : public media
{
    int pages;
    public:
     book(const char *s, float a, int p) : media(s, a)
     {
        pages = p;
     }
     void display();
};

class tape : public media
{
    float time;
    public:
      tape(const char *s, float a, float t) : media(s, a)
      {
        time = t;
      }
      void display();
};

void book :: display()
{
   cout << "\n Title: " << title;
   cout << "\n Pages: " << pages;
   cout << "\n Price: " << price;
}

void tape :: display()
{
    cout << "\n Title: " << title;
    cout << "\n Play time: " << time << " mins.";
    cout << "\n Price: " << price;
}

int main()
{
    char title[30];
    float price, time;
    int pages;

    // Book details
    cout << "\n Enter book details\n";
    cout << " Title: ";
    cin.ignore();
    cin.getline(title, 30);
    cout << " Price: ";
    cin >> price;
    cout << " Pages: ";
    cin >> pages;

    book book1(title, price, pages);

    // Tape details
    cout << "\n Enter tape details \n";
    cout << " Title: ";
    cin.ignore();
    cin.getline(title, 30);
    cout << " Price: ";
    cin >> price;
    cout << " Play time (mins.): ";
    cin >> time;

    tape tape1(title, price, time);

    media *list[2];
    list[0] = &book1;
    list[1] = &tape1;

    cout << "\n Media details: ";
   
    cout << "\n ...... BOOK ......";
    list[0]->display();

    cout << "\n ...... TAPE ......";
    list[1]->display();

    return 0;   
}
