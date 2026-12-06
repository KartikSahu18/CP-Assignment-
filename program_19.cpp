// Program 19: Numbers between 1 and 500 that are multiples of both 2 and 3
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int found = 0;

    cout << "Multiples of both 2 and 3 between 1 and 500:\n";
    for (int i = 1; i <= 500; i++) {
        if (i % 2 == 0 && i % 3 == 0) {
            cout << setw(5) << i;
            found++;
            if (found % 10 == 0) cout << '\n';
        }
    }

    cout << "\n\nTotal numbers found = " << found << endl;
    return 0;
}
