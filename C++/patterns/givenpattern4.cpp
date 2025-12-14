/*
ABCD
ABCD
ABCD
ABCD
*/
#include<iostream> 
using namespace std;
int main(){
        int n;
        cout<<"enter number of rows:";
        cin>>n;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){

                cout<<(char)(j+64)<<" ";     //type cast kar diya ascii values
            }
            cout<<endl;
        }
}