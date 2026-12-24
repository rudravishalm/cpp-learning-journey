#include<iostream>
using namespace std;

int main () {
    int num;
    cout<<"Enter a number : ";
    cin>>num;
    int rem, ans = 0, mul = 1;

    while(num > 0) {
        rem = num % 10;
        num = num / 10;
        ans = rem * mul + ans;
        mul = mul * 2;
    }

    num = ans;
    ans = 0;
    mul = 1;
    
    while(num > 0) {
        rem = num % 8;
        num = num / 8;
        ans = rem * mul + ans;
        mul = mul * 10;
    }
    cout<<ans<<endl;
    return 0;

}