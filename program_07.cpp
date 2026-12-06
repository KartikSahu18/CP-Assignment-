// Program 7: Largest of three numbers using the ternary operator
#include <iostream>
using namespace std;

int main() {
    int n1, n2, n3;
    cout << "Enter three numbers : ";
    cin >> n1 >> n2 >> n3;

    int largest = (n1 > n2) ? ((n1 > n3) ? n1 : n3)
                            : ((n2 > n3) ? n2 : n3);

    cout << "Largest number is " << largest << endl;
    return 0;
}
