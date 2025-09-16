### **Reading and Writing Class Objects in C++**  

In C++, you can read from and write to files using class objects. This is useful when you want to store the state of an object or retrieve it later.

---

## **1. Why Use Class Objects with Files?**  
- To **persist data** (e.g., saving game state, employee records).  
- To **transfer data** between different parts of a program.  

---

## **2. File Modes for Object I/O**  
- **ios::in** – Read from a file.  
- **ios::out** – Write to a file.  
- **ios::binary** – Binary mode (recommended for objects to prevent data corruption).  

---

## **3. Writing Objects to a File**  
Use the `write()` function, which directly writes the binary representation of the object to the file.

### **Syntax:**  
```cpp
file.write((char*)&object, sizeof(object));
```

### **Example:**
```cpp
#include <iostream>
#include <fstream>
using namespace std;

class Student {
    char name[20];
    int roll;
    float marks;
public:
    void getData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void displayData() {
        cout << "Name: " << name << "\nRoll: " << roll << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s;
    s.getData();

    ofstream outFile;
    outFile.open("student.dat", ios::binary | ios::out);

    outFile.write((char*)&s, sizeof(s));
    outFile.close();

    cout << "Data saved successfully." << endl;

    return 0;
}
```

---

## **4. Reading Objects from a File**  
Use the `read()` function, which reads the binary data and maps it to the object's memory.

### **Syntax:**  
```cpp
file.read((char*)&object, sizeof(object));
```

### **Example:**
```cpp
#include <iostream>
#include <fstream>
using namespace std;

class Student {
    char name[20];
    int roll;
    float marks;
public:
    void displayData() {
        cout << "Name: " << name << "\nRoll: " << roll << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s;

    ifstream inFile;
    inFile.open("student.dat", ios::binary | ios::in);

    inFile.read((char*)&s, sizeof(s));
    inFile.close();

    cout << "Data read from file:\n";
    s.displayData();

    return 0;
}
```

---

## **5. Explanation of the Example:**  
1. **Writing to File:**
   - `ofstream outFile;` – Creates an output file stream.
   - `outFile.open("student.dat", ios::binary | ios::out);` – Opens file in binary output mode.
   - `outFile.write((char*)&s, sizeof(s));` – Writes the binary data of the `Student` object to the file.
   - `outFile.close();` – Closes the file.

2. **Reading from File:**
   - `ifstream inFile;` – Creates an input file stream.
   - `inFile.open("student.dat", ios::binary | ios::in);` – Opens file in binary input mode.
   - `inFile.read((char*)&s, sizeof(s));` – Reads binary data into the `Student` object.
   - `inFile.close();` – Closes the file.

---

## **6. Important Points to Remember:**  
- Always use **binary mode** for objects to prevent data corruption.  
- The size of an object can vary across different compilers due to padding and alignment.  
- Using pointers or dynamic memory in the class may cause issues while reading and writing objects directly.  

---

Would you like more examples or help with other file handling concepts?