#include<iostream>
using namespace std;
int main(){
    int x=5,y=5;
    int *p1=&x, *p2=&y;
    cout<<*p1+*p2;
}