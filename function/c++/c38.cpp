//Print "I am interested in __ as a career"

#include <iostream>
using namespace std;

int main() {
    string career;
    getline(cin, career);
    cout << "I am interested in " << career << " as a career";
    return 0;
}