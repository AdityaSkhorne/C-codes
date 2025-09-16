#include<iostream>
using namespace std;

class Grade
{
    public:

    void grades(string gradebook)
    {
        cout<<"the name of the grade is: "<<gradebook;

    }
};

int main()
{
    string GD;
    cout<<"enter the name of the grade: ";
    getline(cin ,GD);   /*   When reading a string with the stream extraction operator, cin reads
                              characters until the first white-space character is reached. Thus, only
                             “CS101” would be read by the preceding statement. The rest of 
                            the course name would have to be read by subsequent input operations.*/
    Grade AS;
    AS.grades(GD);

}