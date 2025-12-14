#include<iostream>
using namespace std;
int main(){
    int n; //take positive int and tell if it is divisible by 5 or 3 but not by 15
    cout<<"enter the number:";
    cin>>n;
    // if((n%15!=0) && (n%5==0 || n%3==0)){
    //     cout<<"the number is divisible by 5 or 3 and not by 15";
    // }
    // else{
    //     cout<<"it is not divisible";
    // }
    if(n%5==0 || n%3==0){
        if(n%15!=0){
            cout<<"the number is divisible by 5 or 3 and not by 15";
        }
    }
    else{
        cout<<"it is not divisible";
    }
}