#include<iostream>
using namespace std;

int main(){
    int x,i,y;
    cout<<"enter your number:\n";
    cin>>x;
    for(i=1;i<=10;i++){
        y=x*i;
        cout<<x<<"*"<<i<<"="<<y<<endl;
    }
    return 0;
}