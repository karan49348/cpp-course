// Write a function checkEligibility(int age)
 //(if age >= 18 → print "Eligible", else "Not Eligible").
#include <iostream>
using namespace std;

void checkEligibility(int age){
    
    
    if(age>=18){
        cout<<"Eligible";
    }
    else{
        cout<<"not Eligible";
    }
}
int main() {
    int a;
    
  cout<<"ente a marks";
  cin>>a;

    checkEligibility(a);
    return 0;
}

