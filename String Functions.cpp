/*
1️⃣ String Modification Functions
Function	           | Description	          |    Example	           |   Output
=======================|==========================|========================|===========================
append()	           | Adds a string to the end | s.append(" World")	   | "Hello World"
operator+=	           | Concatenates strings	  | s += " World"	       | "Hello World"
insert(pos, str)	   | Inserts a substring  	  | s.insert(5, " C++")	   | "Hello C++ World"
replace(pos, len, str) | Replaces part of string  |	s.replace(6, 5, "C++") | "Hello C++"
erase(pos, len)	       | Removes part of string	  | s.erase(5, 6)          | "Hello"
clear()	               | Erases the whole string  |	s.clear()	           |   ""
push_back(ch)	       | Appends a character	  | s.push_back('!')	   | "Hello!"
pop_back()	           | Removes last character	  | s.pop_back()	       | "Hello"
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello";
    cout << s << endl;
    s.append(" World");
    cout << s << endl;
    s.insert(5, " C++");
    cout << s << endl;
    s.replace(6, 5, "Java");
    cout << s << endl;
    s.erase(5, 6);
    cout << s << endl;  // Output: Hello
}




/*
2️⃣ String Searching Functions
Function	           |  Description	                      |  Example	               |   Output
=======================|======================================|============================|==========================
find(str)	           | Finds first occurrence	              | s.find("C++")	           |   6
rfind(str)	           | Finds last occurrence	              | s.rfind("C++")	           |  18
find_first_of(str)	   | Finds first match of any char in str | s.find_first_of("aeiou")   |  1
find_last_of(str)	   | Finds last match of any char in str  |	s.find_last_of("aeiou")	   |  7
find_first_not_of(str) | Finds first char not in str	      | s.find_first_not_of("abc") |  2
find_last_not_of(str)  | Finds last char not in str	          | s.find_last_not_of("xyz")  |  5   
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello C++ World";
    cout << s.find("C++") << endl;  // Output: 6
    cout << s.rfind("o") << endl;   // Output: 10
    cout << s.find_first_of("aeiou") << endl;  // Output: 1 (first vowel 'e')
}




/*
3️⃣ String Comparison Functions
Function	          | Description     	       | Example	    | Output
======================|============================|================|=====================
==, !=, <, >, <=, >=  |	Compares strings	       | "abc" < "bcd"	| true
compare(str)	      | Compares lexicographically | s1.compare(s2) | <0, 0, >0

*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1 = "Apple", s2 = "Banana";
    cout << (s1 < s2) << endl;  // Output: 1 (true)
    cout << s1.compare(s2) << endl;  // Output: -1 (Apple < Banana)
}



#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1 = "apple";
    string s2 = "banana";

    int x = s1.compare(s2); 

    if (x == 0) {
        cout << "s1 and s2 are equal" << endl;
    } else if (x < 0) {                                       // x is a negative number (-1)
        cout << "s1 is smaller than s2" << endl;
    } else {                                                  // x is a positive number (+1)
        cout << "s1 is greater than s2" << endl;
    }

    return 0;
}




/*
4️⃣ String Conversion Functions
Function	   | Description	           | Example	    |Output
===============|===========================|================|=====================
stoi(str)	   | Converts string to int	   | stoi("42")	    | 42
stol(str)	   | Converts string to long   | stol("123456")	|123456
stof(str)	   | Converts string to float  | stof("3.14")	|3.14
stod(str)	   | Converts string to double | stod("2.718")	|2.718
to_string(num) | Converts number to string | to_string(42)	|"42"
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    int num = stoi("123");
    string s = to_string(456);
    cout << num + 10 << " " << s + "!" << endl;  // Output: 133 456!
}



/*
5️⃣ String Access Functions
Function   | Description	           | Example   | Output
===========|===========================|===========|======================
at(pos)	   | Access character at index | s.at(2)   | 'l'
operator[] | Direct access	           | s[2]	   | 'l'
front()	   | First character	       | s.front() | 'H'
back()	   | Last character	           | s.back()  | 'o'
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello";
    cout << s.at(1) << " " << s.front() << " " << s.back() << endl;
    // Output: e H o
}



/*
6️⃣ String Capacity & Size Functions
Function	      |  Description	                | Example	       | Output
==================|=================================|==================|=====================
size() / length() |	Returns length	                | s.length()	   |  5
empty()	          |  Checks if empty	            |  s.empty()	   |  0
capacity()	      |  Returns allocated memory size	| s.capacity()	   |  15
shrink_to_fit()	  |  Minimizes memory usage	        | s.shrink_to_fit()|  -
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello";
    cout << "Size: " << s.size() << " & Capacity: " << s.capacity() << endl;
}




/*
7️⃣ String Iterators
Iterator	     | Description
=================|========================
begin(), end()	 | Iterates forward
rbegin(), rend() | Iterates backward
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello";
    
    for (auto it = s.begin(); it != s.end(); ++it) 
        cout << *it << " ";  // Output: H e l l o

    cout << endl;
    
    for (auto it = s.rbegin(); it != s.rend(); ++it) 
        cout << *it << " ";  // Output: o l l e H

    return 0;
}







//Check Maximum String Size Using max_size()

#include <iostream>
#include <string>

int main() {
    std::string str;
    std::cout << "Maximum size of string: " << str.max_size() << " bytes" << std::endl;
    return 0;
}
