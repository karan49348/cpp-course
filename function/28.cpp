//Write a function salarySlip(string name, int basic, int bonus)that prints total salary
#include <iostream>
using namespace std;


void salarySlip(string ename,int basic,int bonus) {
  int total=basic+bonus;
    cout<<"ename"<<ename;
    cout<<basic;
    cout<<bonus;
    cout<<total<<"total\n";
   
}

int main() {
    string name;
    int basicSalary, bonusAmount;
    
    cout << "Enter a number: ";
    cin >> name;
    cout << "Enter a number: ";
    cin >> basicSalary;
    cout << "Enter a number: ";
    cin >> bonusAmount;

    salarySlip(name,basicSalary,bonusAmount);  
    return 0;
}

