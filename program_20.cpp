// Program 20: Count prime and composite numbers from 1 to 100
#include <iostream>
#include <iomanip>
using namespace std;

bool checkPrime(int n) {
    if (n < 2) return false;
    for (int d = 2; d * d <= n; d++)
        if (n % d == 0) return false;
    return true;
}

int main() {
    int primeCount = 0, compositeCount = 0;

    cout << "Prime numbers from 1 to 100:\n";
    for (int i = 1; i <= 100; i++) {
        if (checkPrime(i)) {
            cout << setw(4) << i;
            primeCount++;
            if (primeCount % 10 == 0) cout << '\n';
        } else if (i > 1) {          // 1 is neither prime nor composite
            compositeCount++;
        }
    }

    cout << "\n\nTotal prime numbers     = " << primeCount << endl;
    cout << "Total composite numbers = " << compositeCount << endl;
    cout << "(1 is neither prime nor composite)" << endl;
    return 0;
}
