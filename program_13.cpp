// Program 13: Display the day of the week (1 = Monday ... 7 = Sunday)
#include <iostream>
using namespace std;

int main() {
    int dayNo;
    cout << "Enter a number between 1 and 7 : ";
    cin >> dayNo;

    switch (dayNo) {
        case 1: cout << "Monday" << endl;    break;
        case 2: cout << "Tuesday" << endl;   break;
        case 3: cout << "Wednesday" << endl; break;
        case 4: cout << "Thursday" << endl;  break;
        case 5: cout << "Friday" << endl;    break;
        case 6: cout << "Saturday" << endl;  break;
        case 7: cout << "Sunday" << endl;    break;
        default: cout << "Invalid input! Please enter 1 to 7." << endl;
    }
    return 0;
}
