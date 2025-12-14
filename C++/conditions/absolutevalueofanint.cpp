#include<iostream>
using namespace std;
int main(){
        int x;
        cout<<"enter a number: ";
        cin>>x;
        if(x>0){
            cout<<"the absolute value is: " <<x;
        }
        else{ //(x<=0)
            cout<<"the absolute value is: " <<-x;
        }
}