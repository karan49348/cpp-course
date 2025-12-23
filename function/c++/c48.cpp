//Take 20 float inputs and print them
#include <iostream>
using namespace std;

int main() {
    float arr[20];
    for(int i = 0; i < 20; i++)
        cin >> arr[i];

    for(int i = 0; i < 20; i++)
        cout << arr[i] << " ";

    return 0;
}