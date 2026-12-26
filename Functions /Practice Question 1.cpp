// code to write of prime numbers and factorial 

#include<iostream>
using namespace std;

bool prime(int n) {
    int i;
    if(n < 2) {
    return 0;
    }

    for(i = 2; i < n; i++) {
        if(n % i == 0) {
            return 0;

        }
    }
    return 1;
}

int Fact(int n) {
    int i;
    int ans = 1;

    for(i = 1; i <= n; i++) {
        ans = ans * i;

    }
    return ans;
}

int main () {
    int a, b;
    cout<<"Enter a number : ";
    cin>>a;
    cin>>b;

    cout<<prime(a)<<endl;
    cout<<prime(b)<<endl;
    cout<<Fact(a)<<endl;
    cout<<Fact(b)<<endl;
    

}