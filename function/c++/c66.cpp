//Take 5 strings and join with spaces
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, result="";
    for(int i=0;i<5;i++){
        cin >> s;
        result += s + " ";
    }
    cout << result;
    return 0;
}