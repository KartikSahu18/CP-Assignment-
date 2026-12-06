// Program 1: Add two numbers and display their sum
#include <iostream>
using namespace std;

int main() {
    double first, second;

    cout << "Enter first number  : ";
    cin >> first;
    cout << "Enter second number : ";
    cin >> second;

    double total = first + second;
    cout << "Sum of " << first << " and " << second << " = " << total << endl;
    return 0;
}
