#include<iostream>
using namespace std;

int main(){
    int x,y=50000,z=12345678,a,b;
    cout<<"welcome our bank.\n"<<"which you want?\n"<<"1.deposit\n"<<"2.withdraw\n"<<"3.balance"<<endl<<"4.exit"<<endl;
    cout<<"choose 1,2,3,4 as options:\n";
    cin>>x;
        if(x==1){
            cout<<"enter your 10 digit account number:\n";
            cin>>a;
            cout<<"enter your password"<<endl;
            cin>>a;

            if(a==z){
                cout<<"how much ammount you want to deposit?\n";
                cin>>b;
            }else{
                cout<<"wrong password.\n";
            }
            cout<<"your balance is:\n"<<y+b;
        }
        else if(x==2){
            cout<<"enter your 10 digit account number.\n";
            cin>>a;
            cout<<"enter your pin.\n";
            cin>>b;
            if(b==z){
            cout<<"how much number you want to withdraw.\n";
            cin>>a;
            if(a>y){
                cout<<"insufficient balance.\n";
            }
            cout<<"your remaining balence.\n"<<y-a;
        }else{
            cout<<"wrong password.\n";
        }
    }

    else if(x==3){
        cout<<"enter your bank number:\n";
        cin>>a;
        cout<<"enter your pin\n";
        cin>>b;
        if(b==z){
            cout<<"your balance is:\n"<<y;
        }
        cout<<"worng password.";
    }
    else{
        cout<<"you choose exit.\n";
    }
    return 0;
}