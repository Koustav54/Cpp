#include<iostream>
using namespace std;
int main(){
    int a,b;
    char Operator;
    cout<<"Enter the problem : ";
    cin>>a>>Operator>>b;
    /*if(Operator== '+') cout<<a+b;
    if(Operator== '-') cout<<a-b;
    if(Operator== '*') cout<<a*b;
    if(Operator== '/') cout<<a/b;*/
    switch(Operator){
        case '+' : 
            cout<<a+b;
            break;
        case '-' : 
            cout<<a-b;
            break;
        case '*' : 
            cout<<a*b;
            break;
        case '/' : 
            cout<<a/b;
            break;
    }
}