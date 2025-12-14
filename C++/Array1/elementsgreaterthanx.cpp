#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array:" ;
    cin>>n;
    int arr[n];
    cout<<"enter values:" ;
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"enter the number: ";
    cin>>x; 
    int num=0;; 
    for(int i=1;i<=n-1;i++){
        if(arr[i]>x) num++;
    }
    cout<<"Number of elements in array greater than x is : "<<num;
}