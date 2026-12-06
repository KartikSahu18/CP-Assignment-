// Program 23: Sum of the digits of a number using a for loop
#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter a number : ";
    cin >> n;

    for (int temp = n; temp > 0; temp /= 10) {
        sum += temp % 10;
    }

    cout << "Sum of digits of " << n << " = " << sum << endl;
    return 0;
}
