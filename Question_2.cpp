#include<iostream>
using namespace std;
class bank_account
{
private:
float balance;    //Private Member(Encapsulation)
public:
string Account_Holder_Name;
int Account_Number;

//Parametrized Constructor
bank_account(string name, int number, float bal){
    balance = bal;
    Account_Holder_Name = name;
    Account_Number = number;
}

// Function Deposit Amount
void Deposit(float amount){
    balance = balance + amount;
    cout<<"The amount Deposited successfully :"<<amount<<endl;
}

//Function Withdraw Amount
void withdraw(float amount){
   if(amount <= balance){
    balance = balance - amount;
    cout<<"The Amount Withdraw Successfully :"<<amount<<endl;
   }
   else{
    cout<<"Insufficient balance !"<<endl;
   }
}

//Display Function

void Display(){
    cout<<"\n-----Account Details-----\n";
    cout<<"Account Holder: "<<Account_Holder_Name<<endl;
    cout<<"Acount Number is: "<<Account_Number<<endl;
    cout<<"Current Balance: "<<balance<<endl;
}
};
int main(){
    string name;
    int accNo;
    float balance, depositAmt, withdrawAmt;

    cout<<"Enter the Account Holder Name: ";
    getline(cin,name);

    cout<<"Enter the Account Number: ";
    cin>>accNo;

    cout<<"Enter the Initial Balance: ";
    cin>>balance;

    //object Creation Using Constructor
    bank_account account(name, accNo, balance);

    cout<<"Enter the Deposit Amount: ";
    cin>>depositAmt;

    account.Deposit(depositAmt);

    cout<<"Enter the Withdraw Amount: ";
    cin>>withdrawAmt;

    account.withdraw(withdrawAmt);

    account.Display();
}