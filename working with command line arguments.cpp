/*
Command line arguments allow users to pass information to a program when executing it from the terminal or command prompt.
    In C++, this is achieved through the parameters of the main() function:
        int main(int argc, char *argv[])

    int argc:
Stands for Argument Count.
Stores the number of command line arguments passed, including the program name.
Example: If the command is ./programName arg1 arg2, then argc is 3.

    char *argv[]:
Stands for Argument Vector.
It is an array of C-style strings (char*) containing the arguments passed to the program.
argv[0] is the name of the program, and subsequent elements are the arguments.
*/
#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
    cout << "Number of arguments: " << argc << endl;

    // Printing all arguments
    for (int i = 0; i < argc; i++) {
        cout << "Argument " << i << ": " << argv[i] << endl;
    }

    return 0;
}




#include<iostream>
#include<fstream>
#include<cstdlib>
using namespace std;

int main(int argc, char *argv[])
{
    int number[9] = {11, 22, 33, 44, 55, 66, 77, 88, 99};

    if(argc != 3)
    {
        cout<<"argc= "<<argc<<"\n";
         cout<<"error in arguments \n";
         exit(1);
    }

    ofstream fout1, fout2;
    fout1.open(argv[1]);

    if(fout1.fail())
    {
        cout<<"could not open the file"<<argv[2]<<"\n";
        exit(1);
    }
    fout2.open(argv[2]);
    if(fout2.fail())
    {
        cout<<"could not open the file"<<argv[2]<<"\n";
        exit(1);
    }

    for(int i=0; i<9; i++)
    {
        if(number[i] % 2 == 0)
          fout2<<number[i]<<" ";        // writes to even file
        else
          fout1<<number[i]<<" ";        // writes to odd file
    }
    fout1.close();
    fout2.close();

    ifstream fin;
    char ch;
    for(int i=1; i<argc; i++)
    {
        fin.open(argv[i]);
        cout<<"contents of "<< argv[i]<<"\n";

        do
        {
            fin.get(ch);
            cout<<ch;

        } while(fin);
          cout<<"\n\n";
          fin.close();
    }
 return 0;   
}
