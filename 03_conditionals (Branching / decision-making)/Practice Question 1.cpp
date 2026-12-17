//Voter Eligibility 

#include<iostream>
using namespace std;

int main () {

    int age;

    cout<<"Enter your age: ";
    cin>>age;

    if(age >= 18) {
        cout<<"Your are eligible to vote";
    }
    else {
        cout<<"Your not eligible to vote";

    }
}