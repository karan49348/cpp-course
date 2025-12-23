//Perfect square
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int r = sqrt(n);
    if(r*r == n)
        cout << "Yes";
    else
        cout << "No";
    return 0;
}