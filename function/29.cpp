//Write a function roomService(string roomType, string request)that prints service request details.

#include <iostream>
using namespace std;


void roomService(string roomType,string request) {
 cout<<roomType;
 cout<<request;
 cout<<"your room requestid done;";
   
}

int main() {
    string room,servicerequest;
    cout<<"enter a room";
    cin>>room;
    cout<<"enter a servicerequest";
    cin>>servicerequest;
    
   

    roomService(room,servicerequest);  
    return 0;
}