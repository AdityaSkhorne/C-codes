// C++ code to demonstrate star pattern
#include <iostream>
using namespace std;

// Function to demonstrate printing pattern
void pypart2(int n)
{
	// Number of spaces
	int i, j, k = n;

	// Outer loop to handle number of rows
	// n in this case
	for (i = 1; i <= n; i++) {
cout<<k;
		// Inner loop for columns
		for (j = 1; j <= n; j++) {

			// Condition to print star pattern
			if (j >= k)
				cout << "* ";
			else
            cout<<" ";
				
		}
		k--;
		cout << "\n";
		
        
	}
	
}

// Driver Code
int main()
{
	cout<<"aditya\n";
	int n = 5;
	// Function Call
	pypart2(n);
	return 0;
}

/* Initial Setup:

n = 5
k is initialized to n, which is 5.
Outer Loop (Rows):

The outer loop runs from i = 1 to i = n (inclusive), meaning it will run 5 times for 5 rows.
Row 1 (i = 1):

k is 5.
Inner loop runs from j = 1 to j = n (inclusive), meaning it will run 5 times for 5 columns.
Inner loop checks if j >= k:
For j = 1, 2, 3, 4: j < k so it prints spaces.
For j = 5: j >= k so it prints *.
The first row is: " * "
Decrement k to 4.
Row 2 (i = 2):

k is 4.
Inner loop checks if j >= k:
For j = 1, 2, 3: j < k so it prints spaces.
For j = 4, 5: j >= k so it prints *.
The second row is: " * * "
Decrement k to 3.
Row 3 (i = 3):

k is 3.
Inner loop checks if j >= k:
For j = 1, 2: j < k so it prints spaces.
For j = 3, 4, 5: j >= k so it prints *.
The third row is: " * * * "
Decrement k to 2.
Row 4 (i = 4):

k is 2.
Inner loop checks if j >= k:
For j = 1: j < k so it prints spaces.
For j = 2, 3, 4, 5: j >= k so it prints *.
The fourth row is: " * * * * "
Decrement k to 1.
Row 5 (i = 5):

k is 1.
Inner loop checks if j >= k:
For j = 1, 2, 3, 4, 5: j >= k so it prints *.
The fifth row is: "* * * * * " 
*/