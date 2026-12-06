// Program 4: Name, roll no and percentage of a student (5 subjects, 100 marks each)
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string name, rollNo;
    int marks, total = 0;

    cout << "Enter student name : ";
    getline(cin, name);
    cout << "Enter roll number  : ";
    cin >> rollNo;

    for (int sub = 1; sub <= 5; sub++) {
        cout << "Marks in subject " << sub << " (out of 100) : ";
        cin >> marks;
        total += marks;
    }

    double percentage = total * 100.0 / 500;

    cout << "\n------ Result ------" << endl;
    cout << "Name        : " << name << endl;
    cout << "Roll No     : " << rollNo << endl;
    cout << "Total Marks : " << total << " / 500" << endl;
    cout << fixed << setprecision(2);
    cout << "Percentage  : " << percentage << " %" << endl;
    return 0;
}
