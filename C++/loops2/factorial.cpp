#include<iostream>
using namespace std;
int main(){ // 5!= 5*4*3*2*1
    int n,fact=1;
    cout<<"enter the number:";
    cin>>n;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    cout<<fact;
}