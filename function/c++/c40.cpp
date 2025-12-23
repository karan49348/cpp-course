//Take 15 float inputs and print them

#include <iostream>
using namespace std;

int main() {
    float arr[15];
    for(int i = 0; i < 15; i++) {
        cin >> arr[i];
    }
    for(int i = 0; i < 15; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}