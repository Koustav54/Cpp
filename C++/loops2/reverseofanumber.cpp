#include<iostream>
using namespace std;
int main(){
    int n,lastdigit;
    cout<<"enter the number: ";
    cin>>n;
    // while(n>0){
    //     lastdigit=n%10;
    //     cout<<lastdigit;
    //     n/=10;
    // }
    int reverse=0,LDigit=0;
    while(n>0){
        LDigit=n%10;
        reverse*=10;
        reverse+=LDigit;
        n/=10;
    }
    cout<<reverse;
}