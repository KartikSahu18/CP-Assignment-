// Program 5: Swap two variables with and without a third variable
#include <iostream>
using namespace std;

int main() {
    int x, y;
    cout << "Enter two numbers : ";
    cin >> x >> y;

    cout << "\nOriginal values       : x = " << x << ", y = " << y << endl;

    // Method 1: using a third (temporary) variable
    int p = x, q = y, temp;
    temp = p;
    p = q;
    q = temp;
    cout << "Swapped (with temp)   : x = " << p << ", y = " << q << endl;

    // Method 2: without a third variable (using + and -)
    p = x;
    q = y;
    p = p + q;
    q = p - q;
    p = p - q;
    cout << "Swapped (without temp): x = " << p << ", y = " << q << endl;
    return 0;
}
