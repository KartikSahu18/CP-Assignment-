// Program 18: Reverse the digits of a number using a do-while loop
#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number : ";
    cin >> number;

    int rest = number, reversed = 0;
    do {
        int digit = rest % 10;
        reversed = reversed * 10 + digit;
        rest /= 10;
    } while (rest > 0);

    cout << "Reverse of " << number << " is " << reversed << endl;
    return 0;
}
