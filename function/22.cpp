
//Create a function printEvenOrOdd(int n) that prints whether the number is even or odd..



#include <iostream>
using namespace std;

void printEvenOrOdd(int n) {
   if(n%2==0){
       cout<<"even";
   }else{
       cout<<"odd";
   }
   
}

int main() {
    int a;
   

    cout <<"Enter a marks: ";
    cin >> a ;

    printEvenOrOdd(a);

    return 0;
}

