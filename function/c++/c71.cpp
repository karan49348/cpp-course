//Sum of even numbers (10 inputs)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, sum=0;
    for(int i=0;i<10;i++){
        cin >> x;
        if(x%2==0)
            sum += x;
    }
    cout << sum;
    return 0;
}