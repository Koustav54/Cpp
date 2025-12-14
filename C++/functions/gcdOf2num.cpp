#include<iostream>
using namespace std;
int gcd(int a , int b){
    int gcd=1;
    for(int i=min(a,b);i>1;i--){
        if(a%i==0 && b%i==0){
            gcd=i;
            break;
        } 
    }
    return gcd;
}
int main(){
    int a,b;
    cout<<"enter 1st number : ";
    cin>>a;
    cout<<"enter 2nd number : ";
    cin>>b;
    cout<<"gcd of these 2 numbers is : "<<gcd(a,b);
}