// Program 14: Sum of the first 10 natural numbers using a while loop
#include <iostream>
using namespace std;

int main() {
    int counter = 1, sum = 0;

    while (counter <= 10) {
        sum += counter;
        counter++;
    }

    cout << "Sum of the first 10 natural numbers = " << sum << endl;
    return 0;
}
