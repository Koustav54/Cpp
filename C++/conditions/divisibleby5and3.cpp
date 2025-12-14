#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a no: ";
    cin>>n;
    if(n%5==0 && n%3==0){
        cout<<"it is divisible by 5&3: ";
    }
    else{
        cout<<"it is not divisible: ";
    }
}