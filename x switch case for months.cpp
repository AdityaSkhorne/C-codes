#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    if (year % 4 == 0) {               // (A) Is year divisible by 4?
        if (year % 100 == 0) {         // (B) If yes, is it also divisible by 100?
            if (year % 400 == 0)      // (C) If yes, is it divisible by 400?
                return true;          // --> divisible by 400 → leap year
            else
                return false;         // --> divisible by 100 but not 400 → NOT leap
        } else
            return true;              // --> divisible by 4 but not by 100 → leap
    } else
        return false;                 // --> not divisible by 4 → NOT leap
}


int getDaysInMonth(int month, int year) {
    switch (month) {
        case 1: // January
        case 3: // March
        case 5: // May
        case 7: // July
        case 8: // August
        case 10: // October
        case 12: // December
            return 31;
            break;
        case 4: // April
        case 6: // June
        case 9: // September
        case 11: // November
            return 30;
              break;
        case 2: // February
            if (isLeapYear(year))
                return 29;
            else
                return 28;
        default:
            return -1; // Invalid month
    }
}

int main() {
    int month, year;

    cout << "Enter month (1-12): ";
    cin >> month;
    cout << "Enter year: ";
    cin >> year;

    int days = getDaysInMonth(month, year);

    if (days == -1) {
        cout << "Invalid month entered." << endl;
    } else {
        cout << "Number of days: " << days << endl;
    }

    return 0;
}
