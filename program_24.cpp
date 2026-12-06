// Program 24: Factorial of a number using recursion
#include <iostream>
using namespace std;

unsigned long long factorial(int n) {
    if (n <= 1)
        return 1;                    // base case
    return n * factorial(n - 1);     // recursive call
}

int main() {
    int num;
    cout << "Enter a number : ";
    cin >> num;

    if (num < 0)
        cout << "Factorial is not defined for negative numbers." << endl;
    else
        cout << "Factorial of " << num << " = " << factorial(num) << endl;
    return 0;
}
