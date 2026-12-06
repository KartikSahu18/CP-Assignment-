// Program 11: Largest of two numbers using if-else
#include <iostream>
using namespace std;

int main() {
    int first, second;
    cout << "Enter two numbers : ";
    cin >> first >> second;

    if (first > second) {
        cout << first << " is the larger number." << endl;
    } else if (second > first) {
        cout << second << " is the larger number." << endl;
    } else {
        cout << "Both numbers are equal." << endl;
    }
    return 0;
}
