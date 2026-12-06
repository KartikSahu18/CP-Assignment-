// Program 12: Student grade using nested if
//   >=90 : A   >=75 : B   >=50 : C   <50 : Fail
#include <iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter marks (0-100) : ";
    cin >> marks;

    if (marks >= 0 && marks <= 100) {
        if (marks >= 90) {
            cout << "Grade : A" << endl;
        } else {
            if (marks >= 75) {
                cout << "Grade : B" << endl;
            } else {
                if (marks >= 50)
                    cout << "Grade : C" << endl;
                else
                    cout << "Grade : Fail" << endl;
            }
        }
    } else {
        cout << "Invalid marks entered!" << endl;
    }
    return 0;
}
