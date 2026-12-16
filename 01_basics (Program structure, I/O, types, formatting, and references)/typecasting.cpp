#include<iostream>
using namespace std;

int main () {
    int a = 45;
    float b = 45.46;

    cout<<"The value of a is "<<float(a)<<endl;
    cout<<"the value of b is "<<int(b)<<endl;

    cout<<"The Value of the expression is "<<a + int(b)<<endl;
    cout<<"The Value of the expression is "<<a + float(a)<<endl;

    return 0;



}