#include<iostream>
using namespace std;
int main(){
    int a = 14; // a means dividend
    int b = 3; // b means divisor
    int r; // remainder
    int q = a/b; // quotient
    // a = (b*q) + r
    // r = a - (b*q)
    r = a - (b*q);
    cout<<r;

}