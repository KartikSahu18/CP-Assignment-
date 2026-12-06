// Program 27: Display the given patterns using for loops
#include <iostream>
using namespace std;

int main() {
    int n = 5;

    cout << "(i)\n";
    for (int r = n; r >= 1; r--) {
        for (int c = 1; c <= r; c++) cout << "* ";
        cout << '\n';
    }

    cout << "\n(ii)\n";
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= r; c++) cout << r << " ";
        cout << '\n';
    }

    cout << "\n(iii)\n";
    for (int r = 1; r <= n; r++) {
        for (int s = 1; s <= n - r; s++) cout << "  ";
        for (int c = 1; c <= r; c++) cout << c << " ";
        cout << '\n';
    }

    cout << "\n(iv)\n";
    for (int r = 1; r <= n; r++) {
        for (int c = 0; c < r; c++) cout << char('A' + c) << " ";
        cout << '\n';
    }

    cout << "\n(v)\n";
    for (int r = 1; r <= n; r++) {
        for (int s = 1; s <= n - r; s++) cout << "  ";
        for (int c = 1; c <= 2 * r - 1; c++) cout << "* ";
        cout << '\n';
    }

    cout << "\n(vi)\n";
    for (int r = n; r >= 1; r--) {
        for (int s = 1; s <= n - r; s++) cout << "  ";
        for (int c = 1; c <= 2 * r - 1; c++) cout << "* ";
        cout << '\n';
    }

    cout << "\n(vii)\n";
    for (int r = 1; r <= n; r++) {
        for (int s = 1; s <= n - r; s++) cout << "  ";
        for (int c = 1; c <= r; c++) cout << c << " ";
        for (int c = r - 1; c >= 1; c--) cout << c << " ";
        cout << '\n';
    }

    cout << "\n(viii)\n";
    for (int r = 6; r >= 1; r--) {
        for (int c = 0; c < r; c++) cout << char('A' + c) << " ";
        cout << '\n';
    }

    return 0;
}
