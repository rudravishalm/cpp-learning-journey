#include<iostream>
using namespace std;

int main () {
    int n, n1;
    cout<<"Enter the value of n:\n";
    cin>>n;

    cout<<"Enter the value of n1:\n";
    cin>>n1;

    cout<<"The Value of the logical operator ((n==n1 && n>n1)) is: "<< ((n==n1 && n>n1)) <<endl;
    cout<<"The Value of the logical operator ((n==n1 || n>n1)) is: "<< ((n==n1 || n>n1)) <<endl;
    cout<<"The Value of the logical operator (!(n==n1)) is: "<< (!(n==n1)) <<endl;

    return 0;
}