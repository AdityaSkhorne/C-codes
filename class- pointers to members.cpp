//pointers to members
//

#include<iostream>
using namespace std;
class M
{
    int x;
    int y;
    public:
    void set_xy(int a, int b)
    {
        x=a;
        y=b;
    }
    friend int sum(M m);
};

int sum(M m)
{
    int M::*px=&M::x;                       //creating pointer of x
    int M::*py=&M::y;                       //creating pointer of y
    M *pm=&m;                                 //You can access class members not just with an object (m) but also 
                                               //with an object pointer (pm) when using member pointers.
   // int S = m.*px + pm->*py;                //dereferencing the pointers and add the values of x and y
    
    int S = m.*px + m.*py; 
    return S;

}

int main()
{
    M n;
    void(M::*pf)(int, int)=&M ::set_xy;          //creating pointer of function set_xy
    (n.*pf)(5, 10);
    cout<<"Sum of x and y: "<<sum(n)<<endl;

    M *op=&n;
    (op->*pf) (30,40);
    cout<<"Sum of x and y: "<<sum(n)<<endl;
    return 0;
}


/*

Let me explain each part of the code **line by line** in detail.

---

### **Conceptual Overview**
This code demonstrates the use of **pointers to class members** in C++. These pointers allow us to refer to data members or member functions of a class, and later access or invoke them for a specific object. 

---

### **Code Walkthrough**

#### 1. **Include Header and Namespace**
```cpp
#include<iostream>
using namespace std;
```
- **`#include<iostream>`**: Includes the standard input/output library to use functions like `cin`, `cout`, etc.
- **`using namespace std;`**: Eliminates the need to prefix `std::` before standard functions or objects.

---

#### 2. **Define the Class**
```cpp
class M {
    int x;
    int y;

public:
    void set_xy(int a, int b) {
        x = a;
        y = b;
    }
    friend int sum(M m);
};
```
- **`class M {}`**: Declares a class named `M` with private and public sections.
- **Private Members (`x` and `y`)**:
  - `int x, y`: Two integer variables (accessible only within the class).
- **Public Member Function (`set_xy`)**:
  - **`void set_xy(int a, int b)`**:  
    - Assigns values to the private members `x` and `y` (i.e., `x = a` and `y = b`).
    - This function is callable from outside the class.
- **Friend Function (`sum`)**:
  - **`friend int sum(M m);`**:
    - Declares the `sum` function as a friend, giving it access to the private members of `M`.

---

#### 3. **Define the Friend Function**
```cpp
int sum(M m) {
    int M::*px = &M::x; // Pointer to data member x
    int M::*py = &M::y; // Pointer to data member y
    M *pm = &m;         // Pointer to the object m

    int S = m.*px + pm->*py; // Access and sum x and y using the pointers
    return S;
}
```
- **`int sum(M m)`**:
  - Takes an object of class `M` as an argument.
  - Computes the sum of its private members `x` and `y`.

- **`int M::*px = &M::x`**:
  - Creates a pointer `px` that stores the address of the data member `x` of class `M`.

- **`int M::*py = &M::y`**:
  - Creates a pointer `py` that stores the address of the data member `y`.

- **`M *pm = &m`**:
  - Creates a pointer `pm` that stores the address of the object `m`.

- **`m.*px + pm->*py`**:
  - **`m.*px`**: Dereferences `px` to access `x` directly through object `m`.
  - **`pm->*py`**: Dereferences `py` to access `y` through the pointer `pm`.

- **`return S`**:
  - Returns the sum of `x` and `y`.

---

#### 4. **Main Function**
```cpp
int main() {
    M n;
    void(M::*pf)(int, int) = &M::set_xy; // Pointer to member function set_xy
    (n.*pf)(5, 10);                     // Invoke set_xy using the pointer
    cout << "Sum of x and y: " << sum(n) << endl;

    M *op = &n;
    (op->*pf)(30, 40);                  // Invoke set_xy using the pointer for the object pointer
    cout << "Sum of x and y: " << sum(n) << endl;

    return 0;
}
```

---

##### Key Lines in `main`:

1. **`M n;`**:
   - Creates an object `n` of class `M`.

2. **Pointer to Member Function**:
   ```cpp
   void(M::*pf)(int, int) = &M::set_xy;
   ```
   - Declares a pointer `pf` to the member function `set_xy` of `M`.
   - Stores the address of `set_xy` in `pf`.

3. **Invoke `set_xy` Using the Pointer**:
   ```cpp
   (n.*pf)(5, 10);
   ```
   - **`n.*pf`**:
     - Dereferences `pf` to invoke `set_xy` for object `n`.
   - Passes `5` and `10` as arguments to set `x = 5` and `y = 10` for `n`.

4. **Call `sum` and Print Result**:
   ```cpp
   cout << "Sum of x and y: " << sum(n) << endl;
   ```
   - Calls the `sum` function with `n` and prints the sum of `x` and `y`.

5. **Object Pointer (`op`)**:
   ```cpp
   M *op = &n;
   ```
   - Declares a pointer `op` pointing to the object `n`.

6. **Invoke `set_xy` Using Object Pointer**:
   ```cpp
   (op->*pf)(30, 40);
   ```
   - **`op->*pf`**:
     - Dereferences `pf` to invoke `set_xy` for the object pointer `op`.
   - Passes `30` and `40` to set `x = 30` and `y = 40`.

7. **Call `sum` Again**:
   ```cpp
   cout << "Sum of x and y: " << sum(n) << endl;
   ```
   - Calls the `sum` function with the updated values of `x` and `y`.

---

### **Output**
```
Sum of x and y: 15
Sum of x and y: 70
```

---

### **Summary**
1. **Pointers to Members**:
   - Used to reference data members or member functions of a class.
   - Syntax for data member pointer:  
     `data_type ClassName::*pointer_name = &ClassName::member_variable;`
   - Syntax for member function pointer:  
     `return_type (ClassName::*pointer_name)(arguments) = &ClassName::member_function;`

2. **Usage**:
   - Dereference the pointers with:
     - Object: `object.*pointer`
     - Object pointer: `object_pointer->*pointer`

This approach is useful in dynamic scenarios where member names are determined at runtime.

*/