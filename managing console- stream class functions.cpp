#include <iostream>
using namespace std;

int main() {
    char c;
    int count=0;
    // Using cin.get() to read one character from the input and store it in 'c'
    // Unlike cin >> c, this does not skip whitespace characters (like spaces and tabs)
    cin.get(c);         // cin.get(c); reads one character at a time.
    
    // Start a loop that will continue as long as 'c' is not the newline character ('\n')
    while (c != '\n') {
        // Use cout.put() to print the character stored in 'c'
        // This is a lower-level way to output a character, similar to cout << c
        cout.put(c);
        
        // Read the next character from the input and update 'c'
        // This allows the loop to continue until the user presses Enter
        cin.get(c);
        count++;
    }
    cout<<"\n total number of characters in it: "<<count;
    // End of the main function, returning 0 indicates successful execution
    return 0;
}

/*
### 1. **`get()` and `put()`**  
These are low-level character handling functions used in `istream` and `ostream`.

---

#### **`get()` in `istream`**  
- **Purpose**: Reads a single character, including whitespaces (unlike `>>` which skips spaces).
- **Common Uses**:
  - Reading individual characters.
  - Handling input where spaces are meaningful.
  - Buffer management.

---

#### **Example: Using `get()`**  
 
#include <iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter a character: ";
    ch = cin.get();  // Reads one character, including whitespace
    cout << "You entered: " << ch << endl;

    return 0;
}
```
- **Input**: If you enter a space, it will be read and displayed.
- **Output**: `You entered: ` (followed by a space).

---

#### **`put()` in `ostream`**  
- **Purpose**: Outputs a single character.
- **Common Uses**:
  - Printing one character at a time.
  - Custom output formatting.

---

#### **Example: Using `put()`**  
 
#include <iostream>
using namespace std;

int main() {
    char ch = 'A';

    cout.put(ch);   // Outputs 'A'
    cout.put('\n'); // Outputs a newline character

    return 0;
}
```
- **Output**:  
```
A
 

### 2. **`write()`**  
- **Purpose**: Writes a sequence of characters from a buffer.
- **Common Uses**:
  - Outputting raw data.
  - Working with binary files.
  - Displaying fixed-length strings.

---

#### **Example: Using `write()`**  
 
#include <iostream>
using namespace std;

int main() {
    char msg[] = "Hello, World!";
    
    cout.write(msg, 5);  // Outputs the first 5 characters only
    cout << endl;

    return 0;
}
```
- **Output**:  
```
Hello
```
- **Explanation**: Only the first 5 characters (`Hello`) are printed.

---

### 3. **`width()`, `precision()`, and `fill()`**  
These are used for formatting output.

---

#### **`width()`**  
- **Purpose**: Sets the minimum number of characters for the next output.
- **Common Uses**:
  - Creating aligned columns in tables.

---

#### **Example: Using `width()`**  
 
#include <iostream>
using namespace std;

int main() {
    cout.width(10);        // Sets minimum width to 10
    cout << 123 << endl;   // Outputs: "       123" (with leading spaces)

    cout.width(10);
    cout << "ABC" << endl; // Outputs: "       ABC"

    return 0;
}
```
- **Output**:  
```
       123
       ABC
```

---

#### **`precision()`**  
- **Purpose**: Sets the number of digits after the decimal point for floating-point numbers.
- **Common Uses**:
  - Displaying currency.
  - Controlling decimal places.

---

#### **Example: Using `precision()`**  
 
#include <iostream>
using namespace std;

int main() {
    double pi = 3.14159265359;

    cout.precision(3);
    cout << "Pi (3 digits): " << pi << endl;

    cout.precision(5);
    cout << "Pi (5 digits): " << pi << endl;

    return 0;
}
```
- **Output**:  
```
Pi (3 digits): 3.14
Pi (5 digits): 3.1416
```

---

#### **`fill()`**  
- **Purpose**: Sets the fill character for padding.
- **Common Uses**:
  - Creating formatted tables or reports.

---

#### **Example: Using `fill()`**  
 
#include <iostream>
using namespace std;

int main() {
    cout.fill('*');      // Sets '*' as the fill character
    cout.width(10);
    cout << 123 << endl; // Outputs: "*******123"

    return 0;
}
```
- **Output**:  
```
*******123
```

---

### **Summary**  
- **`get()` and `put()`**: For character-level input and output.
- **`write()`**: For fixed-length or binary data output.
- **`width()`, `precision()`, `fill()`**: For formatted output, especially useful in tables and reports.

These tools give you fine-grained control over input and output, making them valuable in scenarios requiring precise formatting or character handling! 🚀
*/


/*
### **1. `istream` Class Functions**  
The `istream` class is used for input stream operations, primarily with the `cin` object. It is part of the `<iostream>` header and inherits from `ios` and `istream`. Here are some commonly used functions:

---

#### **a. `get()`**  
- **Purpose**: Reads a single character, including whitespace (like spaces and newlines).
- **Example**:
    ```cpp
    char ch;
    cin.get(ch);
    ```
- **Usage**: Useful for reading characters without skipping whitespace.

---

#### **b. `getline()`**  
- **Purpose**: Reads a line of text into a string or character array.
- **Example**:
    ```cpp
    string line;
    getline(cin, line);
    ```
- **Usage**: Used to read an entire line, including spaces.

---

#### **c. `ignore()`**  
- **Purpose**: Discards a specified number of characters from the input buffer.
- **Example**:
    ```cpp
    cin.ignore(100, '\n');  // Ignore up to 100 characters or until a newline
    ```
- **Usage**: Useful for clearing unwanted input, especially after using `cin >>`.

---

#### **d. `peek()`**  
- **Purpose**: Returns the next character from the input buffer without extracting it.
- **Example**:
    ```cpp
    char nextChar = cin.peek();
    ```
- **Usage**: Used to check the next character without removing it from the buffer.

---

#### **e. `unget()`**  
- **Purpose**: Puts the last character read back into the input buffer.
- **Example**:
    ```cpp
    cin.unget();
    ```
- **Usage**: Useful when you read one character too many and want to "put it back."

---

#### **f. `eof()`**  
- **Purpose**: Checks if the end of the input stream is reached.
- **Example**:
    ```cpp
    while (!cin.eof()) {
        // Read data
    }
    ```
- **Usage**: Commonly used in file input operations.

---

#### **g. `fail()`**  
- **Purpose**: Checks if an input operation failed (e.g., type mismatch).
- **Example**:
    ```cpp
    if (cin.fail()) {
        cout << "Input failed!" << endl;
    }
    ```
- **Usage**: Helps in error handling for input operations.

---

---

### **2. `ostream` Class Functions**  
The `ostream` class is used for output stream operations, primarily with the `cout` object. It is also part of the `<iostream>` header and inherits from `ios` and `ostream`. Here are some commonly used functions:

---

#### **a. `put()`**  
- **Purpose**: Outputs a single character.
- **Example**:
    ```cpp
    cout.put('A');
    ```
- **Usage**: Useful for low-level character output.

---

#### **b. `write()`**  
- **Purpose**: Outputs a block of data, typically used for character arrays.
- **Example**:
    ```cpp
    char msg[] = "Hello";
    cout.write(msg, 5);
    ```
- **Usage**: Useful for writing raw data or strings.

---

#### **c. `flush()`**  
- **Purpose**: Flushes the output buffer, forcing it to write to the output device.
- **Example**:
    ```cpp
    cout << "Loading..." << flush;
    ```
- **Usage**: Ensures immediate display of output, especially useful in debugging.

---

#### **d. `width()`**  
- **Purpose**: Sets the minimum width for the next output field.
- **Example**:
    ```cpp
    cout.width(10);
    cout << 123 << endl;
    ```
- **Usage**: Used for formatted output.

---

#### **e. `precision()`**  
- **Purpose**: Sets the number of digits to be displayed after the decimal point for floating-point numbers.
- **Example**:
    ```cpp
    cout.precision(2);
    cout << 3.14159 << endl;
    ```
- **Usage**: Useful for controlling decimal output.

---

#### **f. `fill()`**  
- **Purpose**: Sets the character used to fill empty spaces when using `width()`.
- **Example**:
    ```cpp
    cout.fill('*');
    cout.width(5);
    cout << 42 << endl;
    ```
- **Output**: `***42`

---

---

### **Summary of Key Differences**

| Feature           | `istream`                             | `ostream`                             |
|------------------|--------------------------------------|---------------------------------------|
| **Purpose**       | Input stream operations               | Output stream operations               |
| **Common Object** | `cin`                                 | `cout`                                 |
| **Used For**      | Reading data                          | Writing data                           |
| **Key Functions** | `get()`, `getline()`, `ignore()`       | `put()`, `write()`, `flush()`           |
| **Error Handling**| `fail()`, `eof()`                     | `flush()`                              |

---

These functions offer **fine-grained control** over console input and output operations, allowing for robust and efficient C++ programs! 🚀

*/