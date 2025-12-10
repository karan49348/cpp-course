//Write a function CheckPrime that takes an argument and check whether number is prime or not.





#include <iostream>
using namespace std;

void CheckPrime(int n) {
   if(n<=1){
       cout<<"not prime";
   }
   else{
       cout<<"prime;";
   }
}

int main() {
    int a;
   

    cout <<"Enter a marks: ";
    cin >> a ;

    CheckPrime(a);

    return 0;
}

