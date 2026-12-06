// Program 15: Even numbers from 1 to 100 using different loops
#include <iostream>
#include <iomanip>
using namespace std;

// prints one number and moves to a new line after every 10 numbers
void show(int value, int &count) {
    cout << setw(4) << value;
    count++;
    if (count % 10 == 0) cout << '\n';
}

int main() {
    int count;

    cout << "Using for loop:\n";
    count = 0;
    for (int i = 2; i <= 100; i += 2)
        show(i, count);

    cout << "\nUsing while loop:\n";
    count = 0;
    int j = 2;
    while (j <= 100) {
        show(j, count);
        j += 2;
    }

    cout << "\nUsing do-while loop:\n";
    count = 0;
    int k = 2;
    do {
        show(k, count);
        k += 2;
    } while (k <= 100);

    return 0;
}
