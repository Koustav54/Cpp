#include<iostream>
using namespace std;
int main(){   //ap-100,97,94,....n(upto positive numbers)
    int i=1,n,a=100;
    cout<<"enter the nth term: ";
    cin>>n;
    // for(i;i<=n;i++){
    //     if(a>=0){
    //         cout<<a<<endl;
    //         a-=3;
    //     }
    // }
    // for(i;a>0;i++){
    //     cout<<a<<endl;
    //     a-=3;
    // }
    for(int i=100;i>0;i=i-3){ // without n
        cout<<i<<endl;
    }
}