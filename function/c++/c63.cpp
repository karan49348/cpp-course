//Check palindrome number
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, temp, rev=0;
    cin >> n;
    temp = n;

    while(n){
        rev = rev*10 + n%10;
        n /= 10;
    }

    if(rev == temp)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";
    return 0;
}