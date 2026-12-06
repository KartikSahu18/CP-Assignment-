// Program 25: Add two matrices of the same order
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int A[10][10], B[10][10], C[10][10];
    int rows, cols;

    cout << "Enter number of rows and columns : ";
    cin >> rows >> cols;

    cout << "\nEnter elements of Matrix A (row by row):\n";
    for (int i = 0; i < rows; i++) {
        cout << "Row " << i + 1 << " : ";
        for (int j = 0; j < cols; j++)
            cin >> A[i][j];
    }

    cout << "\nEnter elements of Matrix B (row by row):\n";
    for (int i = 0; i < rows; i++) {
        cout << "Row " << i + 1 << " : ";
        for (int j = 0; j < cols; j++)
            cin >> B[i][j];
    }

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            C[i][j] = A[i][j] + B[i][j];

    cout << "\nSum of the two matrices (A + B):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            cout << setw(5) << C[i][j];
        cout << '\n';
    }
    return 0;
}
