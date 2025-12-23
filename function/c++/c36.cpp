//Print "I prefer __ over __"

#include <iostream>
using namespace std;

int main() {
    string a, b;
    getline(cin, a);
    getline(cin, b);
    cout << "I prefer " << a << " over " << b;
    return 0;
}