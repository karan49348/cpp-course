//Write a function that takes an argument and checks whether a number is pallindrome or not.
#include <iostream>
using namespace std;


void checkPalindrome(int num) {
    int original = num;   
    int reversed = 0;

    while (num > 0) {
        int digit = num % 10;        
        reversed = reversed * 10 + digit; 
        num /= 10;                   
    }

    if (original == reversed) {
        cout  << " is a palindrome." << endl;
    } else {
        cout <<"not palindrome"  << endl;
    }
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    checkPalindrome(number);  
    return 0;
}
