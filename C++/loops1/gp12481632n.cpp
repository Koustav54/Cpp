#include<iostream>
using namespace std;
int main(){  //gp - 1,2,4,8,16,32,.....,n
    int n,i=1,a=1;
    cout<<"enter the nth term : ";
    cin>>n;
    for(i;i<=n;i++){
        cout<<a<<endl;
        a*=2;
    }
}