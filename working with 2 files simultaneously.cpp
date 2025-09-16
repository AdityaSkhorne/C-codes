#include <iostream>
#include <fstream>
using namespace std;

int main()  
{
   int size = 80;
   char line[size];

   ifstream file1, file2;
   file1.open("D:\\my codes.json\\country.txt");
   file2.open("D:\\my codes.json\\capital.txt");

   // Check if files are opened successfully
   if (!file1.is_open() || !file2.is_open()) {
       cout << "Failed to open one or both files." << endl;
       return 1;
   }

   for(int i = 1; i <= 10; i++)
   {
       file1.getline(line, size);
       if (file1.eof()) {  
           cout << "End of country file reached.\n";
           break;
       }
       cout << "Capital of " << line;

       file2.getline(line, size);
       if (file2.eof()) {
           cout << "End of capital file reached.\n";
           break;
       }
       cout << " is " << line << endl;
   }

   file1.close();
   file2.close();

   return 0;
}
