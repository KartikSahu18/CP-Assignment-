// Program 21: Check whether a string is a palindrome
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text;
    cout << "Enter a string : ";
    getline(cin, text);

    int left = 0, right = text.length() - 1;
    bool same = true;

    while (left < right) {
        if (tolower(text[left]) != tolower(text[right])) {
            same = false;
            break;
        }
        left++;
        right--;
    }

    if (same)
        cout << "\"" << text << "\" is a palindrome." << endl;
    else
        cout << "\"" << text << "\" is not a palindrome." << endl;
    return 0;
}
