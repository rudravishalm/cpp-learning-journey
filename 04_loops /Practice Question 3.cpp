//Print all even numbers upto 20

#include<iostream>
using namespace std;
int main () {
    int num;
    cout<<"Enter a number : ";
    cin>>num;
    int i;
    for(i = 1; i <= num; i = i + 2) {
        cout<<i<<endl;
    }
    return 0;
}
