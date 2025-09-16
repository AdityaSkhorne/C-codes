// in this code you will get a desired pattern of special characters for your input names...

#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

// Function to get the pattern for a character
vector<string> getCharacterPattern(char ch, int size) {
    unordered_map<char, vector<string>> patterns = {
        {'A', {"  *  ", " * * ", "*****", "*   *", "*   *"}},
        {'B', {"**** ", "*   *", "**** ", "*   *", "**** "}},
        {'C', {" ****", "*    ", "*    ", "*    ", " ****"}},
        {'D', {"**** ", "*   *", "*   *", "*   *", "**** "}},
        {'E', {"*****", "*    ", "**** ", "*    ", "*****"}},
        {'F', {"*****", "*    ", "**** ", "*    ", "*    "}},
        {'G', {" ****", "*    ", "*  **", "*   *", " ****"}},
        {'H', {"*   *", "*   *", "*****", "*   *", "*   *"}},
        {'I', {"*****", "  *  ", "  *  ", "  *  ", "*****"}},
        {'J', {"  ***", "   * ", "   * ", "*  * ", " **  "}},
        {'K', {"*   *", "*  * ", "***  ", "*  * ", "*   *"}},
        {'L', {"*    ", "*    ", "*    ", "*    ", "*****"}},
        {'M', {"*   *", "** **", "* * *", "*   *", "*   *"}},
        {'N', {"*   *", "**  *", "* * *", "*  **", "*   *"}},
        {'O', {" *** ", "*   *", "*   *", "*   *", " *** "}},
        {'P', {"**** ", "*   *", "**** ", "*    ", "*    "}},
        {'Q', {" *** ", "*   *", "*   *", "*  **", " ****"}},
        {'R', {"**** ", "*   *", "**** ", "*  * ", "*   *"}},
        {'S', {" ****", "*    ", " *** ", "    *", "**** "}},
        {'T', {"*****", "  *  ", "  *  ", "  *  ", "  *  "}},
        {'U', {"*   *", "*   *", "*   *", "*   *", " *** "}},
        {'V', {"*   *", "*   *", "*   *", " * * ", "  *  "}},
        {'W', {"*   *", "*   *", "* * *", "** **", "*   *"}},
        {'X', {"*   *", " * * ", "  *  ", " * * ", "*   *"}},
        {'Y', {"*   *", " * * ", "  *  ", "  *  ", "  *  "}},
        {'Z', {"*****", "   * ", "  *  ", " *   ", "*****"}}
    };

    char uppercase = toupper(ch);
    if (patterns.find(uppercase) != patterns.end()) {
        vector<string> pattern = patterns[uppercase];

        // Scale the pattern based on size
        if (size == 2) { // Medium size (double the height and width)
            vector<string> scaledPattern;
            for (string row : pattern) {
                string scaledRow = "";
                for (char c : row) {
                    scaledRow += string(2, c);
                }
                scaledPattern.push_back(scaledRow);
                scaledPattern.push_back(scaledRow);
            }
            return scaledPattern;
        } else if (size == 3) { // Large size (triple the height and width)
            vector<string> scaledPattern;
            for (string row : pattern) {
                string scaledRow = "";
                for (char c : row) {
                    scaledRow += string(3, c);
                }
                scaledPattern.push_back(scaledRow);
                scaledPattern.push_back(scaledRow);
                scaledPattern.push_back(scaledRow);
            }
            return scaledPattern;
        }
        return pattern; // Default size
    }
    return {"     ", "     ", "     ", "     ", "     "};
}

// Function to print a border around the name pattern
void printBorder(string name, char borderChar, int size) {
    int length = name.length() * (size == 1 ? 6 : (size == 2 ? 12 : 18));
    cout << string(length + 4, borderChar) << endl;
}

// Main Function
int main() {
    string name;
    char specialChar, borderChar;
    int size;

    // Input the name
    cout << "Enter your name: ";
    getline(cin, name);

    // Input the special character
    cout << "Enter a special character for the pattern: ";
    cin >> specialChar;

    // Input size of the pattern
    cout << "Enter size of the pattern (1: Small, 2: Medium, 3: Large): ";
    cin >> size;

    // Input border character
    cout << "Enter a character for the border: ";
    cin >> borderChar;

    // Print top border
    printBorder(name, borderChar, size);

    // Print the pattern
    vector<vector<string>> letterPatterns;
    for (char c : name) {
        if (c != ' ') {
            letterPatterns.push_back(getCharacterPattern(c, size));
        } else {
            letterPatterns.push_back({"     ", "     ", "     ", "     ", "     "});
        }
    }

    // Display the pattern row by row
    int rows = (size == 1 ? 5 : (size == 2 ? 10 : 15));
    for (int i = 0; i < rows; ++i) {
        for (auto &pattern : letterPatterns) {
            cout << pattern[i] << "  ";
        }
        cout << endl;
    }

    // Print bottom border
    printBorder(name, borderChar, size);

    return 0;
}
