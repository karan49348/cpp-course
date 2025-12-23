//Take 8 numbers and print in descending order
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[8];
    for(int i=0;i<8;i++)
        cin >> a[i];

    sort(a, a+8, greater<int>());

    for(int i=0;i<8;i++)
        cout << a[i] << " ";
    return 0;
}