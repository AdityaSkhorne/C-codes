### **Virtual Functions vs. Pure Virtual Functions in C++**

---

## **1. Definition:**
- **Virtual Function:**
  - A **member function** in the **base class** that you can **override** in a **derived class**.
  - It has a **body (implementation)** in the **base class**.
  - Declared using the `virtual` keyword.

  ```cpp
  virtual void display() {
      cout << "Base class display" << endl;
  }
  ```

- **Pure Virtual Function:**
  - A **virtual function** declared in the **base class** but with **no body**.
  - The **derived class** **must** provide an **implementation**.
  - Declared by **assigning 0** to the function:

  ```cpp
  virtual void display() = 0;
  ```

---

## **2. Purpose:**
- **Virtual Function:**
  - **Allows overriding**: The derived class **can override** the function, but it is **not mandatory**.
  - Provides a **default implementation** in the base class.

- **Pure Virtual Function:**
  - **Enforces overriding**: The derived class **must override** the function.
  - Used to define an **interface** or **contract** that all derived classes **must follow**.

---

## **3. Object Creation:**
- **Virtual Function:**
  - The **base class** can be **instantiated** because it provides a **complete implementation**.

  ```cpp
  class Base {
      virtual void show() {
          cout << "Base class show" << endl;
      }
  };

  Base b;  // Allowed
  ```

- **Pure Virtual Function:**
  - The **base class** **cannot** be **instantiated** because it is considered an **abstract class**.
  - Only **derived classes** that **override** the pure virtual functions can be instantiated.

  ```cpp
  class Base {
      virtual void show() = 0;  // Pure virtual
  };

  Base b;  // Error: Cannot instantiate abstract class
  ```

---

## **4. Polymorphism:**
- **Both** virtual and pure virtual functions support **runtime polymorphism**.
- They allow the **base class pointer** to **call the derived class's version** of the function.

  ```cpp
  Base *ptr;
  Derived d;
  ptr = &d;
  ptr->display();  // Calls Derived's display() due to virtual function mechanism
  ```

---

## **5. Implementation:**
- **Virtual Function:**
  - **Optional** to **override** in the derived class.
  - If not overridden, the **base class implementation** is **used**.

- **Pure Virtual Function:**
  - **Mandatory** to **override** in the derived class.
  - The **derived class** must provide an **implementation**, or it becomes **abstract** itself.

---

## **6. Abstract Class Behavior:**
- **Virtual Function:**
  - The **base class** is **not abstract**.
  - You can **create objects** of the base class.

- **Pure Virtual Function:**
  - The **base class** becomes an **abstract class**.
  - **No objects** can be **created** of this class.
  - Only **pointers** or **references** to the base class are allowed.

---

## **7. Inheritance Requirement:**
- **Virtual Function:**
  - **Inheritance** is **not mandatory**.
  - Can be **used directly** in the base class or **inherited**.

- **Pure Virtual Function:**
  - **Inheritance** is **mandatory**.
  - **Must** be **overridden** in **derived class**.

---

## **8. Use in Interfaces:**
- **Virtual Function:**
  - Provides a **default behavior** that **can be overridden**.
  - Used when **some common functionality** is required across derived classes.

- **Pure Virtual Function:**
  - Used to **define an interface** or **abstract class**.
  - Enforces **specific behavior** to be implemented in **all derived classes**.

---

## **9. Memory Considerations:**
- **Virtual Function:**
  - Uses a **Virtual Table (vtable)** to support **dynamic binding**.
  - Stores a **pointer** to the function in the **vtable**.

- **Pure Virtual Function:**
  - Also uses a **vtable**.
  - The entry in the **vtable** is marked as **pure** and **must be implemented** by the derived class.

---

## **10. Real-World Example:**

### **Virtual Function Example:**
```cpp
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Some generic animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Bark" << endl;
    }
};

class Cat : public Animal {
    // Inherits base class sound()
};

int main() {
    Animal *a;
    Dog d;
    Cat c;

    a = &d;
    a->sound();  // Outputs: Bark (Dog's version)

    a = &c;
    a->sound();  // Outputs: Some generic animal sound (Base version)

    return 0;
}
```

### **Output:**
```
Bark
Some generic animal sound
```

### **Explanation:**
- `sound()` is **virtual** in `Animal`.
- `Dog` **overrides** `sound()`, while `Cat` **inherits** the base version.
- **Polymorphism** is used to **call the appropriate version** at **runtime**.

---

### **Pure Virtual Function Example:**
```cpp
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;  // Pure virtual function
};

class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
};

int main() {
    Shape *s;
    Circle c;
    Rectangle r;

    s = &c;
    s->draw();  // Outputs: Drawing Circle

    s = &r;
    s->draw();  // Outputs: Drawing Rectangle

    return 0;
}
```

### **Output:**
```
Drawing Circle
Drawing Rectangle
```

### **Explanation:**
- `Shape` is an **abstract class** because of the **pure virtual function** `draw()`.
- **No objects** of `Shape` can be **created**.
- `Circle` and `Rectangle` **override** `draw()` and **provide implementations**.
- **Runtime polymorphism** ensures the **correct version** is **called**.

---

## **11. Detailed Differences Table:**

| Feature               | Virtual Function                             | Pure Virtual Function                                |
|-----------------------|----------------------------------------------|------------------------------------------------------|
| **Definition**        | Has a **body** in the **base class**           | **No body** in the **base class** (`= 0`)             |
| **Purpose**           | **Allows overriding**                         | **Enforces overriding**                              |
| **Object Creation**   | **Base class** **can** be instantiated         | **Base class** **cannot** be instantiated              |
| **Polymorphism**      | Supports **runtime polymorphism**              | Supports **runtime polymorphism**                     |
| **Implementation**   | **Optional** in derived class                  | **Mandatory** in derived class                        |
| **Abstract Class**    | Does **not** make the base class **abstract**  | Makes the base class **abstract**                     |
| **Default Behavior**  | **Provides** default behavior                 | **No default behavior** provided                      |
| **Inheritance**       | **Optional** to override                      | **Must** be **overridden** in derived classes          |
| **Used For**          | **Default implementation** or **runtime polymorphism** | **Interface** or **contract enforcement**            |
| **Memory**            | Uses **vtable** for **dynamic binding**        | Uses **vtable** with **pure** entry                    |

---

## **Summary:**
- Use **virtual functions** for **optional overriding** and **default behavior**.
- Use **pure virtual functions** to **enforce specific behavior** and **design interfaces**.
- Both enable **runtime polymorphism** but serve **different purposes**.

---

Need more examples or explanations? 🚀