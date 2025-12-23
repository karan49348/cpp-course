//Print "I am __ years old and I enjoy __"

#include <iostream>
using namespace std;

int main() {
    int age;
    string activity;
    cin >> age;
    cin.ignore();
    getline(cin, activity);
    cout << "I am " << age << " years old and I enjoy " << activity;
    return 0;
}