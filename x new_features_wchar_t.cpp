/*
The wchar_t (wide character) data type is used to store wide characters,
 which are typically 16-bit or 32-bit depending on the system.
 It is used to handle Unicode and international character sets.
*/

// 1️⃣ Declaring and Using wchar_t
#include <iostream>
using namespace std;

int main() {
    wchar_t ch = L'अ';  // 'L' prefix for wide character
    wcout << L"Wide character: " << ch << endl;
    return 0;
}




// 2️⃣ wchar_t and Strings (wstring)
// Use wstring instead of string for wide-character strings.
#include <iostream>
#include <string>
using namespace std;

int main() {
    wstring wstr = L"नमस्ते, C++!";
    wcout << L"Wide string: " << wstr << endl;
    return 0;
}



// 3️⃣ wchar_t Size & Encoding
// The size of wchar_t depends on the compiler and system.
#include <iostream>
using namespace std;

int main() {
    cout << "Size of wchar_t: " << sizeof(wchar_t) << " bytes" << endl;
    return 0;
}



// 4️⃣ Unicode Support (wchar_t with locale)
// To properly display wide characters, set the locale.
#include <iostream>
#include <locale>
using namespace std;

int main() {
    setlocale(LC_ALL, "");  // Enable Unicode support
    wcout << L"こんにちは (Hello in Japanese)" << endl;
    return 0;
}



//5️⃣ wchar_t with File I/O
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    wofstream file(L"test.txt");
    file << L"Wide character file writing ✅";
    file.close();
    return 0;
}




