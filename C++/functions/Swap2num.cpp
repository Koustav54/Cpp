#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    // int temp=a; // using another variable
    // a=b;
    // b=temp;
    // cout<<a<<" "<<b;  
    a=a+b; // without using another variable
    b=a-b;
    a=a-b;
    cout<<a<<" "<<b;
}