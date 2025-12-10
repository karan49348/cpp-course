30//Create a function printGrade(int marks) that prints grade based on marks.



#include <iostream>
using namespace std;

void printGrade(int marks) {
    if(marks>85){
        cout<<"frist grade";
    }
    else if(marks>50&& marks<80){
        cout<<"grade b";
    }
    else if(marks>34 && marks<50){
        cout<<"grade c";
    }
    else{
        cout<<"fail";
    }
   
}

int main() {
    int a;

    cout <<"Enter a marks: ";
    cin >> a ;

    printGrade(a);

    return 0;
}

