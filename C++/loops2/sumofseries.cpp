#include<iostream>
using namespace std;
int main(){ //1-2+3-4+5-56....upto n series (sum)
    int n,sum=0;
    cout<<"enter the number: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        if(i%2!=0) sum+=i;
        else sum-=i;
    }
    cout<<sum;
}