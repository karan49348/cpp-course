 //Write a function that gets n as an argument and print the fibonacci series.


#include <iostream>
using namespace std;

void printFibonacci(int n) {
    int a = 0, b = 1;

    cout << "Fibonacci series: ";

    if(n >= 1)
        cout << a << " ";
    if(n >= 2)
        cout << b << " ";

    for(int i = 3; i <= n; i++) {
        int next = a + b;
        cout << next << " ";
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of terms: ";
    cin >> n;

    printFibonacci(n);

    return 0;
}

