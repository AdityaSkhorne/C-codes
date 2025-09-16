#include <iostream>
#include <iomanip>
using namespace std;

// Function to generate Pascal's Triangle
void generatePascalsTriangle(int **triangle, int numRows) {
    for (int i = 0; i < numRows; ++i) {
        triangle[i][0] = triangle[i][i] = 1;  // The first and last element in each row is 1

        for (int j = 1; j < i; ++j) {
            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
    }
}

void printPascalsTriangle(int **triangle, int numRows) {
    int width = numRows; // width for each number

    for (int i = 0; i < numRows; ++i) {
        // Print leading spaces for alignment
        cout << setw((numRows - i) * width / 2) << "";

        for (int j = 0; j <= i; ++j) {
            cout << setw(width) << triangle[i][j] << " ";
        }
        cout << endl;
    }
}


// Function to free the allocated memory
void freePascalsTriangle(int **triangle, int numRows) {
    for (int i = 0; i < numRows; ++i) {
        delete[] triangle[i];
    }
    delete[] triangle;
}

int main() {
    int numRows;
    cout << "Enter the number of rows for Pascal's Triangle: ";
    cin >> numRows;

    // Dynamically allocate memory for the triangle
    int **triangle = new int*[numRows];
    for (int i = 0; i < numRows; ++i) {
        triangle[i] = new int[i + 1];
    }

    generatePascalsTriangle(triangle, numRows);
    printPascalsTriangle(triangle, numRows);

    // Free the allocated memory
    freePascalsTriangle(triangle, numRows);

    return 0;
}
