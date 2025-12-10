//Write a function printMax(int a, int b) that prints the larger number.




#include<bits/stdc++.h>
using namespace std;
void printMax(int a,int b){

if(a>b){
    cout<<a;
    
}else{
    cout<<b;
}
    
    
}
int main()
{
    int a,b;
    cout<<"ente a value";
    cin>>a>>b;
    printMax(a,b);
}

