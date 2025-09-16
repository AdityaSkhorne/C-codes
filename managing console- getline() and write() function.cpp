/*  1. getline() Function:
Used to read a line of text (including spaces) from an input stream.
Stops reading when it encounters a newline character (\n).
Syntax:
     cin.getline (line, size);
   OR  
             istream& istream::getline(char* str, streamsize n);
str: Character array to store the input.
n: Maximum number of characters to read (including the null terminator).
*/
#include <iostream>
using namespace std;

int main() {
    char name[50];
    cout << "Enter your full name: ";
    cin.getline(name, 5);        // it takes only 5 characters from the input string
                                // displays only first 5 characters of name bcoz it doesn't store characters from 6th number
    cout << "Hello, " << name << "!" << endl;
    return 0;
}



/*   2. write() Function:
   Used to output a sequence of characters to an output stream.
Does not stop at null terminators (\0), so it can print raw data.
Syntax:
        cout.write(line, size);
      OR  
         ostream& ostream::write(const char* str, streamsize n);
str: Pointer to the character array to be written.
n: Number of characters to write.
*/
#include <iostream>
using namespace std;

int main() {
    char text[] = "Hello, World!";
    cout.write(text, 5);             //writes the first 5 characters of text.
    return 0;
}
                 // It ignores null terminators, so it's useful for binary data.



#include<iostream>
#include <cstring>
using namespace std;

int main()
{
  char *string1 = "C++";
  char *string2 = "Programming";
  int m = strlen(string1);
  int n = strlen(string2);

  for (int i=1; i<n; i++)
  {
    cout.write(string2, i);
    cout<<"\n";
  }
  for (int i=n; i>0; i--)
  {
    cout.write(string2, i);
    cout<<"\n";
  }

  // concatenating strings
  cout.write(string1, m).write(string2, n);
  cout<<"\n";
  
  //crossing the boundary
  cout.write(string1, 10);

  return 0;
}