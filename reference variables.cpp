#include<iostream>
using namespace std;

int main () {
    int a = 56;
    int &b = a;

    cout<<"the value of a is: "<<a<<endl;
    cout<<"the value of b is: "<<b<<endl;

    b = 90; 

    cout<<"the value of a is "<<a<<endl;

    return 0;
    
}