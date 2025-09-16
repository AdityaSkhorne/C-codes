#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base Constructor" << endl;
    }

    virtual ~Base() {
        cout << "Base Destructor" << endl;
    }
};

class Derived : public Base {
public:
    Derived() {
        cout << "Derived Constructor" << endl;
    }

    ~Derived() {
        cout << "Derived Destructor" << endl;
    }
};

int main() {
    Base *obj = new Derived();
    delete obj;  // Correctly calls both Derived and Base destructors
    return 0;
}


/*

Let's go through the program line by line to understand how it executes:

---

## **1. Header and Namespace**
```cpp
#include <iostream>
using namespace std;
```
- **`#include <iostream>`**: Includes the input-output stream library for using `cout`.
- **`using namespace std;`**: Allows using `cout` without prefixing it with `std::`.

---

## **2. Class `Base` Definition**
```cpp
class Base {
public:
    Base() {
        cout << "Base Constructor" << endl;
    }
    virtual ~Base() {  // Virtual Destructor
        cout << "Base Destructor" << endl;
    }
};
```

- **`class Base { ... };`**: Defines a class named `Base`.

### **Constructor of `Base`**
```cpp
Base() {
    cout << "Base Constructor" << endl;
}
```
- Called when a `Base` object is created.
- Prints: **"Base Constructor"**.

### **Virtual Destructor of `Base`**
```cpp
virtual ~Base() {
    cout << "Base Destructor" << endl;
}
```
- Marked as **virtual** to enable **runtime polymorphism**.
- Ensures that if a **Derived class object** is deleted through a **Base class pointer**, the **Derived class destructor** is also called.
- Prints: **"Base Destructor"**.

---

## **3. Class `Derived` Definition**
```cpp
class Derived : public Base {
public:
    Derived() {
        cout << "Derived Constructor" << endl;
    }
    ~Derived() {
        cout << "Derived Destructor" << endl;
    }
};
```

- **`class Derived : public Base`**: Defines a class named `Derived` that **inherits** from `Base`.

### **Constructor of `Derived`**
```cpp
Derived() {
    cout << "Derived Constructor" << endl;
}
```
- Called when a `Derived` object is created.
- Prints: **"Derived Constructor"**.

### **Destructor of `Derived`**
```cpp
~Derived() {
    cout << "Derived Destructor" << endl;
}
```
- Called when a `Derived` object is destroyed.
- Prints: **"Derived Destructor"**.

---

## **4. Main Function**
```cpp
int main() {
    Base *obj = new Derived();
    delete obj;
    return 0;
}
```

### **Step-by-Step Execution**

#### **Step 1: Object Creation**
```cpp
Base *obj = new Derived();
```
- **`new Derived()`**:
  - Creates a **Derived object** on the **heap**.
  - **Constructor Call Sequence**:
    1. **Base Constructor** is called **first** because `Derived` inherits from `Base`.
    2. **Derived Constructor** is called **second**.
  - Output:
    ```
    Base Constructor
    Derived Constructor
    ```

- **`Base *obj`**:
  - Declares a **pointer** of type `Base`.
  - This pointer can point to objects of `Base` or its **derived classes** (`Derived` in this case).

- **Assignment**:
  - The **Base pointer** `obj` now points to the **Derived object**.
  - This is possible because of **polymorphism** and **inheritance**.

---

#### **Step 2: Object Deletion**
```cpp
delete obj;
```
- `delete` is used to **deallocate memory** and **call destructors**.
- Since the **destructor** in `Base` is **virtual**, **dynamic binding** occurs.

### **Destructor Call Sequence**:
1. **Derived Destructor** is called **first**.
2. **Base Destructor** is called **second**.
- Output:
    ```
    Derived Destructor
    Base Destructor
    ```

### **Why this Order?**
- **Derived class** destructor is called **first** because:
  - The **Derived object** was created **after** the **Base part** of the object.
  - **Base** is constructed **first**, so **Derived** must be **destroyed first** to avoid accessing invalid memory.
- **Base class** destructor is called **second** to **clean up** the **Base part** of the object.

---

## **5. Complete Output**
```
Base Constructor
Derived Constructor
Derived Destructor
Base Destructor
```

### **Explanation of Output**:
1. **Base Constructor**: Called when the **Base part** of the `Derived` object is created.
2. **Derived Constructor**: Called after the **Base** part is constructed.
3. **Derived Destructor**: Called first during deletion due to the **virtual destructor**.
4. **Base Destructor**: Called after the **Derived part** is destroyed.

---

## **6. Why Virtual Destructor?**
- Without a **virtual destructor**, the **Base class destructor** would be called, **skipping** the **Derived class destructor**.
- This could cause:
  - **Memory leaks** (if `Derived` allocated resources).
  - **Incomplete cleanup**.

---

## **7. Key Concepts Demonstrated**
1. **Inheritance**: `Derived` inherits from `Base`.
2. **Polymorphism**: `Base *` pointing to a `Derived` object.
3. **Virtual Destructor**:
   - Ensures **correct destructor call order**.
   - **Prevents memory leaks**.
4. **Dynamic Binding**:
   - `virtual` keyword ensures **Derived** destructor is called even with a **Base pointer**.

---

## **8. Summary**
- `Base *obj = new Derived();`:
  - Enables **runtime polymorphism**.
  - Calls the **Derived** version of overridden functions.
- `virtual ~Base()`:
  - Ensures **correct destructor chain**:
    - **Derived** destructor → **Base** destructor.
- **Order of Execution**:
  1. **Base Constructor**
  2. **Derived Constructor**
  3. **Derived Destructor**
  4. **Base Destructor**

---

## **9. Memory Management**
- `new Derived()` allocates on the **heap**.
- `delete obj`:
  - **Calls destructors**.
  - **Frees memory**.
- **Always use `delete`** with `new` to **avoid memory leaks**.

---

## **10. Best Practices**
- **Always use virtual destructors** in **base classes** when using **polymorphism**.
- **Delete pointers** created with `new` to **prevent memory leaks**.

---

## **11. Final Thought**
This pattern is **commonly used** in C++ when:
- Working with **inheritance and polymorphism**.
- Managing **dynamic memory**.
- Creating **extensible** and **maintainable** code.

---

If you need more clarification on any part, let me know! 🚀

*/