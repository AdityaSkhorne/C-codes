/*
 C++ provides multiple ways to construct a string using std::string. Here are the different constructors:

Constructor Type |  Example	                             | Output
=================|=======================================|=======================================
Default	         | string s;	                         | Empty string
C-String	     | string s("Hello");	                 | Hello
Copy	         | string s2(s1);	                     | Copy of s1
Substring	     | string sub(s, 4, 5);	                 | Extract substring
Repetition	     | string s(5, '*');	                 | "*****"
Iterator	     | string sub(s.begin()+1, s.begin()+4); | Extract range
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1 = "Hello";   // Initialize s1
    string s2 = " World";  // Initialize s2
    string s3;             // Empty string
    string s4;

    // Copying s1 to s3
    s3 = s1;
    cout << "Copied s1 to s3: " << s3 << endl;

    // Adding two strings
    string sum = s1 + s2;
    cout << "Adding s1 + s2: " << sum << endl;

    // Concatenation using append
    s1.append(s2);
    cout << "Concatenated s1 with s2 using append: " << s1 << endl;

    // Taking input with cin
    cout << "Enter a single word for s4: ";
    cin >> s4;
    cout << "You entered (cin): " << s4 << endl;

    // Clearing input buffer before using getline
    cin.ignore();

    // Taking input with getline (for multi-word input)
    cout << "Enter a full sentence for s4: ";
    getline(cin, s4);
    cout << "You entered (getline): " << s4 << endl;

    return 0;
}





// 1️⃣ Default Constructor (Empty String)
// Creates an empty string.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;  // Empty string
    cout << "Length: " << s.length() << endl;  // Output: 0
    return 0;
}


// 2️⃣ String from a C-Style String (const char*)
// Initializes a string from a C-style character array.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s("Hello");
    cout << s << endl;  // Output: Hello
    return 0;
}
// ✅ Automatically adds \0 (null terminator).



//3️⃣ Copy Constructor
// Creates a copy of another string.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1 = "Hello";
    string s2(s1);  // Copy constructor

    cout << s2 << endl;  // Output: Hello
    return 0;
}
// ✅ Creates a deep copy, meaning changes to s1 won’t affect s2.


// 4️⃣ Substring Constructor
// Creates a string from a part of another string.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "C++ Programming";
    
    string sub(s, 4, 11);  // Start from index 4, length 11
    cout << sub << endl;   // Output: Programming

    return 0;
}
// ✅ Equivalent to s.substr(4, 11).



// 5️⃣ Repetition Constructor
// Fills a string with repeated characters.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s(5, '*');  // Creates "*****"
    cout << s << endl; // Output: *****

    return 0;
}
// ✅ string(n, ch) → Creates a string with n copies of ch.



// 6️⃣ Iterator Constructor
// Creates a string from a range of characters (useful for substrings).
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "abcdef";

    string sub(s.begin() + 1, s.begin() + 4);  // "bcd"
    cout << sub << endl;  // Output: bcd

    return 0;
}
// ✅ Uses iterators to extract a substring.