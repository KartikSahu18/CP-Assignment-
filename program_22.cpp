// Program 22: Check whether a year is a leap year
// A year is a leap year if it is divisible by 4 and not by 100, or divisible by 400
#include <iostream>
using namespace std;

int main() {
    int year;
    cout << "Enter a year : ";
    cin >> year;

    bool leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    if (leap)
        cout << year << " is a leap year." << endl;
    else
        cout << year << " is not a leap year." << endl;
    return 0;
}
