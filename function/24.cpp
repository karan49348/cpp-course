//Write a function GCD that takes two values and print the gcd of two numbers.
#include <iostream>
using namespace std;

void gcd(int c, int d) {
    int x=c;
    int y=d;
   
   while(y!=0){
       int temp=y;
       y=x%y;
       x=temp;
   }
   cout<<c<<"="<<d<<"="<<x;
}

int main() {
    int a,b;
   

    cout <<"Enter a marks: ";
    cin >> a >>b;

    gcd(a,b);

    return 0;
}
