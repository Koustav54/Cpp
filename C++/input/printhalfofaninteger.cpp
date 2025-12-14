#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter a number: \n";
    cin>>x;
    float y = (float)x; 
    y/=2;
    cout<<"half of the given number is : " <<y;
}