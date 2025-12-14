#include<iostream>
using namespace std;
int product ( int *p, int *ptr1 , int *ptr2){
    *p=(*ptr1)*(*ptr2);
    return *p;
}
int main(){
    int a,b,p;
    cin>>a>>b;
    int *ptr1=&a ,*ptr2=&b;
    product(&p,ptr1,ptr2);
    cout<<p;
}