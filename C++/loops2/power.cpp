#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter base:";
    cin>>a;
    cout<<"enter exponent:";
    cin>>b;
    bool flag=true; // true means power posiive
    if(b<0){
        flag= false; // false means power negative
        b=-b;
    }
    float power=1;
    for(int i=1;i<=b;i++){
        power=power*a;
    }
    if(flag==false){
        power=1/power;
        b=-b;
    }
    if(a==0 && b==0) cout<<"0 raised to the power 0 is 0";
    else cout<<a<<" raised to the power " <<b<<" is "<<power;
}