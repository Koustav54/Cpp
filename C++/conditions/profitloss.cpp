#include<iostream>
using namespace std;
int main(){
    int cp,sp,profit,loss;
    cout<<"enter the cost price: ";
    cin>>cp;
    cout<<"enter the selling price: ";
    cin>>sp;
    if(sp>cp){
        profit=sp-cp;
        cout<<"the profit is: " <<profit;
    }
    if(sp<cp){
        loss=cp-sp;
        cout<<"the loss is: " <<loss;
    }
     if(sp=cp){
        cout<<"there is no loss or profit";
     }
}