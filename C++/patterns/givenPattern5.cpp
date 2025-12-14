/*
A
AB
ABC
ABCD
*/
#include<iostream> 
using namespace std;
int main(){
        int n;
        cout<<"enter number of rows:";
        cin>>n;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){

                cout<<(char)(j+64)<<" ";     //type cast kar diya ascii values
            }
            cout<<endl;
        }
}