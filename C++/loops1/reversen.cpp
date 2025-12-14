#include<iostream>
using namespace std;
int main(){   //n n-1 n-2...3 2 1
    int n;
    cout<<"enter the number: ";
    cin>>n;
    for(int i=n;i>=1;i--){
        cout<<i<<endl;
    }
}