//Create a function displayMarks(int math, int sci, int eng) that prints all marks
#include <iostream>
using namespace std;

void displayMarks(int math,int sci,int eng){
    cout<<math<<"math\n";
    cout<<sci<<"sci\n";
    cout<<eng<<"eng\n";
}
int main() {
    int a,b,c;
    
  cout<<"ente a marks";
  cin>>a>>b>>c;

    displayMarks(a,b,c);
    return 0;
}


