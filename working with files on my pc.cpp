/*
Yes, you can work with files stored on your PC using C++!
1. Open files from the same folder as your program or from different folders on your computer.
2. Read and modify the contents of files, including text, numbers, images, and videos.
3. Perform calculations like sum, average, and mean on numerical data in text files.
*/
#include <fstream>
#include <iostream>
using namespace std;

int main() {
    // Open file from the same folder
    ifstream sameFolderFile("example.txt");

    // Open file from a different folder using full path
    ifstream diffFolderFile("D:/Users/Aditya/Downloads/(1)(1) BATCH 2026TE STUDENTS-SIT-LONAVALA.pdf");

    // Open file using relative path
    ifstream relativePathFile("../anotherFolder/example.txt");

    if (sameFolderFile.is_open()) {
        cout << "Opened file from the same folder.\n";
        sameFolderFile.close();
    }

    if (diffFolderFile.is_open()) {
        cout << "Opened file from a different folder.\n";
        diffFolderFile.close();
    } else {
        cout << "Failed to open file from a different folder.\n";
    }

    if (relativePathFile.is_open()) {
        cout << "Opened file using relative path.\n";
        relativePathFile.close();
    }

    return 0;
}




#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main() {
    ifstream file(R"(D:\Users\Aditya\Downloads\company_data.txt)");  // File path

    if (!file.is_open()) {
        cout << "Failed to open file. Check the file path." << endl;
        return 1;
    }

    double num1, num2, num3;
    double sum1 = 0, sum2 = 0, sum3 = 0;
    int count = 0;

    string line;
    while (getline(file, line)) {  
        cout << "Reading Line: " << line << endl;  // Debug: Display each line
        stringstream ss(line);
        if (ss >> num1 >> num2 >> num3) {
            sum1 += num1;
            sum2 += num2;
            sum3 += num3;
            count++;
        }
    }

    file.close();

    cout << "Column 1: Sum = " << sum1 << ", Average = " << (count ? sum1 / count : 0) << endl;
    cout << "Column 2: Sum = " << sum2 << ", Average = " << (count ? sum2 / count : 0) << endl;
    cout << "Column 3: Sum = " << sum3 << ", Average = " << (count ? sum3 / count : 0) << endl;

    return 0;
}
