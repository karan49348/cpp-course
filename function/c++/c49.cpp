//Swap two strings
#include <iostream>
using namespace std;

int main() {
    string a, b, temp;
    getline(cin, a);
    getline(cin, b);

    temp = a;
    a = b;
    b = temp;

    cout << a << endl << b;
    return 0;
}