/*
This program demonstrates type conversion between classes in C++. It includes:
1. Class-to-Basic Type Conversion (invent1 → float)
2. Class-to-Class Type Conversion (invent1 → invent2)
3. Constructor-Based and Operator-Based Conversions
*/
#include<iostream>
using namespace std;

class invent2;               // destination class declared

class invent1                // source class
{
    int code;              //item code
    int items;               // no. of items
    float price;            // cost of each item

    public:
    invent1(int a, int b, float c)
    {
        code = a;
        items = b;
        price = c;
    }

    void putdata()
    {
        cout<<"code: "<<code<<"\n";
        cout<<"item: "<<items<<"\n";
        cout<<"price: "<<price<<"\n";
    }

    int getcode()
    {
        return code;
    }
    int getitems()
    {
        return items;
    }
    float getprice()
    {
        return price;
    }

    operator float()
    {
        return (items * price);
    }

    /*
// This would allow invent1 to be converted into invent2 implicitly.
// Instead, conversion is done using a constructor in invent2.

    operator invent2()
    {
        invent2 temp;
        temp.code = code;
        temp.value = price * items
        return temp;
    }
    */
};

class invent2
{
    int code;
    float value;

    public:
    invent2()
    {
        code=0;
        value=0;
    }

    invent2(int x, float y)
    {
        code=x;
        value=y;
    }

    void putdata()
    {
        cout<<"code: "<<code<<"\n";
        cout<<"value: "<<value<<"\n\n";
    }

    invent2 (invent1 p)
    {
        code = p.getcode();
        value = p.getitems() * p.getprice();
    }
};

int main()
{
    invent1 s1(100, 5, 140.00);
    invent2 d1;
    float total_value;

    // invent1 to float       ( Class-to-Basic Type Conversion )
    total_value = s1;

    // invent1 to invent2     (Class-to-Class Type Conversion)
    d1 = s1;

    cout<<"product details - invent1 type"<<"\n";
    s1.putdata();

    cout<<"\nstock value \n";
    cout<<"value= "<<total_value<<"\n\n";

    cout<<"product details - invent2 type"<<"\n";
    d1.putdata();

return 0;
}


/*

### **🚀 Full Explanation of the Code (Line-by-Line)**
This program **converts one class type (`invent1`) to another (`invent2`) and also to a basic data type (`float`)**. It demonstrates **operator overloading and constructor-based conversion**.

---

## **📌 Step 1: Understanding the Scenario**
We have two classes:
1. **`invent1` (Source Class):** Represents a product with:
   - `code`: Product code.
   - `items`: Number of items.
   - `price`: Price per item.

2. **`invent2` (Destination Class):** Represents a **different** product format with:
   - `code`: Product code.
   - `value`: **Total stock value** (`items × price`).

The goal:
✅ Convert `invent1` **to** `float` (total stock value).  
✅ Convert `invent1` **to** `invent2` (different product format).  

---

## **📌 Step 2: Header Files and Namespace**
```cpp
#include <iostream>
using namespace std;
```
- `#include <iostream>` → Needed for **input/output (`cin` and `cout`)**.
- `using namespace std;` → Allows using `cout` without `std::cout`.

---

## **📌 Step 3: Forward Declaration of `invent2`**
```cpp
class invent2;  // Declare `invent2` before `invent1`
```
- This is necessary because we reference `invent2` inside `invent1`, but `invent2` is defined **later**.

---

## **📌 Step 4: Defining `invent1` (Source Class)**
```cpp
class invent1 {
    int code;    // Product code
    int items;   // Number of items
    float price; // Price per item
```
### **🟢 Step 4.1: Constructor (Initialize Object)**
```cpp
public:
    invent1(int a, int b, float c) {
        code = a;
        items = b;
        price = c;
    }
```
- When we create an `invent1` object like:
  ```cpp
  invent1 s1(100, 5, 140.00);
  ```
  - `code = 100`
  - `items = 5`
  - `price = 140.00`

---

### **🟢 Step 4.2: Display Function**
```cpp
void putdata() {
    cout << "code: " << code << "\n";
    cout << "item: " << items << "\n";
    cout << "price: " << price << "\n";
}
```
- **Prints object details**.
- Example output:
  ```
  code: 100
  item: 5
  price: 140
  ```

---

### **🟢 Step 4.3: Getter Functions**
```cpp
int getcode() { return code; }
int getitems() { return items; }
float getprice() { return price; }
```
- **Getter functions** allow `invent2` to access `invent1`'s private members.

---

### **🟢 Step 4.4: Class-to-Basic Type Conversion (`operator float()`)**
```cpp
operator float() {
    return (items * price);
}
```
- **Converts `invent1` to `float` (total stock value)**.
- When we write:
  ```cpp
  float total_value = s1;
  ```
  - It calls `operator float()`.
  - `total_value = items × price = 5 × 140 = 700.0`.
  - **No need for explicit casting**.

---

### **🔴 Unused Class-to-Class Conversion Operator (Commented Out)**
```cpp
/*
operator invent2() {
    invent2 temp;
    temp.code = code;
    temp.value = price * items;
    return temp;
}
```
- **Alternative** way to convert `invent1` to `invent2` (if uncommented).
- Instead, we use a **constructor in `invent2`** for conversion.

---

## **📌 Step 5: Defining `invent2` (Destination Class)**
```cpp
class invent2 {
    int code;
    float value;
```
- This class **stores the product differently**:
  - `code`: Product ID.
  - `value`: Total value of items (`items × price`).

---

### **🟢 Step 5.1: Default Constructor**
```cpp
public:
    invent2() {
        code = 0;
        value = 0;
    }
```
- **Creates an empty object with `code = 0`, `value = 0`**.

---

### **🟢 Step 5.2: Parameterized Constructor**
```cpp
    invent2(int x, float y) {
        code = x;
        value = y;
    }
```
- Allows **manual initialization** of an `invent2` object.
  ```cpp
  invent2 d2(101, 500.0);
  ```

---

### **🟢 Step 5.3: Constructor for Class-to-Class Conversion**
```cpp
    invent2(invent1 p) {
        code = p.getcode();
        value = p.getitems() * p.getprice();
    }
```
- **Allows automatic conversion from `invent1` to `invent2`**.
- Example:
  ```cpp
  d1 = s1;
  ```
  - Calls `invent2(invent1 p)`, extracting values:
    - `code = s1.getcode() = 100`
    - `value = s1.getitems() × s1.getprice() = 700.0`
  - Equivalent to:
    ```cpp
    invent2 d1(s1.getcode(), s1.getitems() * s1.getprice());
    ```

---

### **🟢 Step 5.4: Display Function**
```cpp
void putdata() {
    cout << "code: " << code << "\n";
    cout << "value: " << value << "\n\n";
}
```
- **Prints `invent2` object details**.

---

## **📌 Step 6: `main()` Function**
```cpp
int main() {
    invent1 s1(100, 5, 140.00);  // invent1 object
    invent2 d1;                  // invent2 object
    float total_value;
```
- `s1` is created with `code = 100`, `items = 5`, `price = 140.00`.
- `d1` is initially empty.

---

### **🟢 Step 6.1: Class-to-Basic Type Conversion**
```cpp
total_value = s1;
```
- Calls `operator float()` and assigns `700.0` to `total_value`.

---

### **🟢 Step 6.2: Class-to-Class Type Conversion**
```cpp
d1 = s1;
```
- Calls `invent2(invent1 p)`, converting `s1` to `d1`.

---

### **🟢 Step 6.3: Display Output**
```cpp
cout << "product details - invent1 type" << "\n";
s1.putdata();
```
- Prints `s1` details.

```cpp
cout << "\nstock value \n";
cout << "value= " << total_value << "\n\n";
```
- Prints stock value (`700.0`).

```cpp
cout << "product details - invent2 type" << "\n";
d1.putdata();
```
- Prints `d1` details.

---

## **📌 Step 7: Output**
```
product details - invent1 type
code: 100
item: 5
price: 140

stock value 
value= 700

product details - invent2 type
code: 100
value: 700
```

---

## **📌 Summary Table**
| **Conversion Type** | **Method Used** | **Example** |
|---------------------|----------------|-------------|
| **Class → Basic Type** | `operator float()` | `float total_value = s1;` |
| **Class → Another Class** | `invent2(invent1 p)` constructor | `d1 = s1;` |

---

## **🚀 Key Takeaways**
✅ **Operator Overloading (`operator float()`)** allows implicit conversion to `float`.  
✅ **Constructor (`invent2(invent1)`)** allows class-to-class conversion.  
✅ **Code is structured for flexibility**, allowing different conversion approaches.

---

❓ **Still have doubts?** Ask specific questions! 😃

*/
