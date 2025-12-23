//Print a float number with 2 decimal places (4.56)

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << fixed << setprecision(2) << 4.56;
    return 0;
}