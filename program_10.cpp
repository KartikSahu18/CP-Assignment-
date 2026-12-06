// Program 10: Check whether a number is positive or negative
#include <iostream>
using namespace std;

int main() {
    double value;
    cout << "Enter a number : ";
    cin >> value;

    if (value > 0)
        cout << value << " is a positive number." << endl;
    else if (value < 0)
        cout << value << " is a negative number." << endl;
    else
        cout << "The number is zero (neither positive nor negative)." << endl;
    return 0;
}
