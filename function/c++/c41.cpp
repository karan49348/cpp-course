
//"Hello, myself _______. I am from _______. I have completed BTech from _______."

#include <iostream>
using namespace std;

int main() {
    string name, city, college;
    getline(cin, name);
    getline(cin, city);
    getline(cin, college);
    cout << "Hello, myself " << name
         << ". I am from " << city
         << ". I have completed BTech from " << college << ".";
    return 0;
}
