// Program 17: Multiplication table of a number using a for loop
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter a number : ";
    cin >> n;

    cout << "\nMultiplication table of " << n << ":\n";
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << setw(2) << i << " = " << setw(3) << n * i << '\n';
    }
    return 0;
}
