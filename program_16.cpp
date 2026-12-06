// Program 16: Print numbers from 10 to 1 using different loops
#include <iostream>
using namespace std;

int main() {
    cout << "Using for loop      : ";
    for (int i = 10; i >= 1; i--)
        cout << i << " ";

    cout << "\nUsing while loop    : ";
    int j = 10;
    while (j >= 1) {
        cout << j << " ";
        j--;
    }

    cout << "\nUsing do-while loop : ";
    int k = 10;
    do {
        cout << k << " ";
        k--;
    } while (k >= 1);

    cout << endl;
    return 0;
}
