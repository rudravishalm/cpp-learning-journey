// sum of n numbers 

#include<iostream>
using namespace std;

int Sum(int a, int b) {
    int ans = a + b;
    return ans;
}

int main () {
    int m, n;
    cout<<"Enter a number : ";
    cin>>m>>n;

    cout<<Sum(m, n)<<endl;


}