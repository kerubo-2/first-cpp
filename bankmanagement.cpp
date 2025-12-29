#include<iostream>
using namespace std;
int main(){
float balance=500;
int option;
float amount=0;
cout<<"Welcome to the console ATM";
cout<<"\n1.Check balance.\n2.Withdraw cash.\n3.Deposit cash.\n4.Exit"<<endl;
cout<<"Choose an option  ";
cin>>option;
switch(option){
case 1:
cout<<"Your balance is "<<balance<<endl;
break;
case 2:
    cout<<"Enter amount to be withdrawn ";
    cin>>amount;
    if(amount>balance){
    cout<<"You have insufficient balance in your account";}
    else if(amount<balance||amount==balance){
    cout<<"You can withdraw that amount";
    }
    else{
    cout<<"You have no money in your account!";}
break;
case 3:
cout<<"Enter deposit money: ";
cin>>amount;
if(amount>0){
    cout<<"Deposit is successful.";
}else{
cout<<"Invalid amount entered";
}
break;
case 4:
cout<<"Thank you for using our ATM.Goodbye!";
break;
default:
    cout<<"Invalid option picked";}
return 0;
}
