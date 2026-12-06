// Program 6: Prefix and postfix increment / decrement operators
#include <iostream>
using namespace std;

int main() {
    int v, result;

    v = 5;
    result = ++v;   // value is changed first, then used
    cout << "Pre-increment  (result = ++v) : result = " << result << ", v = " << v << endl;

    v = 5;
    result = v++;   // old value is used first, then changed
    cout << "Post-increment (result = v++) : result = " << result << ", v = " << v << endl;

    v = 5;
    result = --v;
    cout << "Pre-decrement  (result = --v) : result = " << result << ", v = " << v << endl;

    v = 5;
    result = v--;
    cout << "Post-decrement (result = v--) : result = " << result << ", v = " << v << endl;
    return 0;
}
