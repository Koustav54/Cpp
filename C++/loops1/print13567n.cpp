#include<iostream>
using namespace std;
int main(){   //display this ap-1,3,5,7,9,...upto n terms
    int n,i=1,a=1;
    cout<<"enter the term :";
    cin>>n;
    for(i;i<=n;i++){
        cout<<a<<endl;
        a=a+2;
    }

}