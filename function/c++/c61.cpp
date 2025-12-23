//Take 6 integers and print largest
#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, mx;
    cin >> mx;
    for(int i=1;i<6;i++){
        cin >> x;
        mx = max(mx, x);
    }
    cout << mx;
    return 0;
}