// Program 3: Realizing the given expressions
//   V = u + at
//   S = ut + (1/2)at^2
//   T = 2*a + sqrt(b) + 9c
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double u, a, t, b, c;

    cout << "Enter u, a and t : ";
    cin >> u >> a >> t;
    cout << "Enter b and c    : ";
    cin >> b >> c;

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;

    cout << "\nV = u + at           = " << V << endl;
    cout << "S = ut + 1/2 at^2    = " << S << endl;
    cout << "T = 2a + sqrt(b) + 9c = " << T << endl;
    return 0;
}
