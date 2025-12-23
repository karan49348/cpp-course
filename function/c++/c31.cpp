//Print "I am from __, and my favorite hobby is __"

#include <iostream>
using namespace std;

int main() {
    string city, hobby;
    getline(cin, city);
    getline(cin, hobby);
    cout << "I am from " << city << ", and my favorite hobby is " << hobby;
    return 0;
}