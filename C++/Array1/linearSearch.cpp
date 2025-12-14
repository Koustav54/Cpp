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
    cout<<"the value you want to search:" ;
    cin>>x;
    // check mark bool
    bool flag=false; // not present
    for(int i=0;i<=n-1;i++){
        if(arr[i]==x) flag=true;
    }
    if(flag==true) cout<<"yes the value is present"<<" ";
    else cout<<"No the value is not present";
}