// Program 26: Add two complex numbers using a structure
#include <iostream>
using namespace std;

struct Complex {
    double real;
    double imag;
};

Complex addComplex(Complex x, Complex y) {
    Complex sum;
    sum.real = x.real + y.real;
    sum.imag = x.imag + y.imag;
    return sum;
}

void display(Complex z) {
    cout << z.real;
    if (z.imag >= 0)
        cout << " + " << z.imag << "i";
    else
        cout << " - " << -z.imag << "i";
}

int main() {
    Complex first, second, result;

    cout << "Enter real and imaginary part of first number  : ";
    cin >> first.real >> first.imag;
    cout << "Enter real and imaginary part of second number : ";
    cin >> second.real >> second.imag;

    result = addComplex(first, second);

    cout << "\n(";  display(first);
    cout << ") + (";  display(second);
    cout << ") = ";  display(result);
    cout << endl;
    return 0;
}
