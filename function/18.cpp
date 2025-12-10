// Create a function showSalary(string empName, int salary) that prints salary slip.
#include <iostream>
using namespace std;

void showSalary(string empName,int salary){
    
   cout<<empName<<"empName\n";
   cout<<salary<<"salary";
}
int main() {
    string name;
    int salary;
    
  cout<<"ente a empName";
  cin>>name;
  
  cout<<"salary";
  cin>>salary;

    showSalary(name,salary);
    return 0;
}

