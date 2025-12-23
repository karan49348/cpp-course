//Take 10 integers and print sum
#include <bits/stdc++.h>
using namespace std;

int main() {
    int sum=0, x;
    for(int i=0;i<10;i++){
        cin >> x;
        sum += x;
    }
    cout << sum;
    return 0;
}