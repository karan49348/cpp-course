//Check if string contains any vowel
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    for(char c : s){
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
           c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
            cout << "Yes";
            return 0;
        }
    }
    cout << "No";
    return 0;
}