//Take 7 float numbers and print average (2 decimal places)
#include <bits/stdc++.h>
using namespace std;

int main() {
    float x, sum = 0;
    for(int i = 0; i < 7; i++){
        cin >> x;
        sum += x;
    }
    cout << fixed << setprecision(2) << sum / 7;
    return 0;
}