// Program 2: Volume of a cylinder  ->  V = pi * r * r * h
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double PI = 3.14159265358979;
    double radius, height;

    cout << "Enter radius of the cylinder : ";
    cin >> radius;
    cout << "Enter height of the cylinder : ";
    cin >> height;

    double volume = PI * radius * radius * height;

    cout << fixed << setprecision(2);
    cout << "Volume of the cylinder = " << volume << " cubic units" << endl;
    return 0;
}
