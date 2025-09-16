// #include<iostream>
// #include<iomanip>
// using namespace std;
// class add
// {
//     int a,b,c,d;
//     public:
//     void getdata_1()
//     {
//         cout<<"enter the value for a and b: ";
//         cin>>a>>b;
        
//     }
//     void getdata_2()
//     {
//         cout<<"enter the values for c and d: ";
//         cin>>c>>d;
        
//     }
//     void addition()
//     {
//         int sum1=a+b;
//         int sum2=c+d;
//         cout<<"the additon is: "<<endl;
//         cout<<setw(10)<<sum1<<endl;
//         cout<<setw(10)<<sum2;

        

//     }
// };
// int main()
// {
//     add obj;
//     obj.getdata_1();
//     obj.getdata_2();
//     obj.addition();
    
    
//     return 0;
// }



#include <iostream>
using namespace std;

class Comp {
    // Member variables to store the values of a and b
    int a, b;

public:
    // Function to input data
    void getdata() {
        cout << "Enter a and b: ";
        cin >> a >> b;
    }

    // Function to display the stored data
    void showdata() {
        cout << "The values are: " << a << " and " << b << endl;
    }

    // Function to determine which number is bigger
    void big() {
        if (a > b)
            cout << a << " is bigger than " << b << endl;
        else if (b > a)
            cout << b << " is bigger than " << a << endl;
        else
            cout << "Both numbers are equal" << endl;
    }
};

int main() {
    Comp obj;  // Create an instance of the Comp class
    obj.getdata();  // Input data into the object
    obj.showdata(); // Display the data stored in the object
    obj.big();      // Compare the two numbers and show which is bigger
    return 0;
}


//OR

#include <iostream>
using namespace std;

class Comp {
    int a, b;

public:
    // Function to input data
    int getdata() {
        cout << "Enter a and b: ";
        cin >> a >> b;
        
        // Return 0 to indicate success
        return 0;
    }

    // Function to display the stored data
    int showdata() {
        cout << "The values are: " << a << " and " << b << endl;

        // Return 0 to indicate success
        return 0;
    }

    // Function to determine which number is bigger
    int big() {
        if (a > b) {
            cout << a << " is bigger than " << b << endl;
        } else if (b > a) {
            cout << b << " is bigger than " << a << endl;
        } else {
            cout << "Both numbers are equal" << endl;
        }

        // Return 0 to indicate success
        return 0;
    }
};

int main() {
    Comp obj;
    int status;  // Variable to capture the return status

    // Get data and check status
    status = obj.getdata();
    if (status != 0) {
        cout << "Error in getdata()" << endl;
        return status;
    }

    // Show data and check status
    status = obj.showdata();
    if (status != 0) {
        cout << "Error in showdata()" << endl;
        return status;
    }

    // Compare numbers and check status
    status = obj.big();
    if (status != 0) {
        cout << "Error in big()" << endl;
        return status;
    }

    return 0;  // Return 0 to indicate the program ran successfully
}





#include <iostream>  
using namespace std;  
class Student {  
    int i=8,k=9;
   public:  
   int a;
       int id;//data member (also instance variable)      
       string name;//data member(also instance variable)      
       void insert()    
        {    
         a=i+k;  
        }    
        
};  
int main(void) {  
    Student s1; //creating an object of Student 
    s1.insert();
   cout<<s1.a;
    return 0;  
}  



#include <iostream>  
using namespace std;  
class Student {  
    int i=8,k=9;
   public:  
   int a;
       int id;//data member (also instance variable)      
       string name;//data member(also instance variable)      
       void insert()    
        {    
         a=i+k;  
        }
        
} s1;
int main(void) {  
   //do not need to declare the object as we declared it already
    s1.insert();
   cout<<s1.a;
    return 0;  
}  





// Define and Call Member Functions Outside the Class
#include <iostream>
using namespace std;

class Student {
private:
    int i = 8, k = 9;  // Private member variables

public:
    int id;            // Public data member
    string name;       // Public data member

    // Member function declarations
    void insert();    
    void printSum();
    void displayDetails(); 
};

// Define the insert function outside the class
void Student::insert() {
    int a = i + k;  // Local variable, sum of i and k
    cout << "Sum of i and k: " << a << endl;
}

// Define the printSum function outside the class
void Student::printSum() {
    // Call another member function within this function
    insert();  // Calls the insert function defined above
}

// Define the displayDetails function outside the class
void Student::displayDetails() {
    cout << "Student ID: " << id << endl;
    cout << "Student Name: " << name << endl;
    printSum();  // Call the printSum function within this function
}

int main() {
    Student s1;  // Creating an object of Student

    // Set the public member variables
    s1.id = 12345;
    s1.name = "Alice";

    // Display details, which also prints the sum
    s1.displayDetails();

    return 0;
}
