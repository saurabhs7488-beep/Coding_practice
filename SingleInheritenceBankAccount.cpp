#include<iostream>
#include<string>
using namespace std;
class bank
{
    private:
    long long int accountNumber;
    string coustumerName;
    public:
    void inputBank()
    {
        cout<<"Enter Account Number = ";
        cin>>accountNumber;
        cout<<"Enter coustumer Name = ";
        getline(cin>>ws,coustumerName);
    }
    void showBank()
    {
        cout<<"\n";
        cout<<"Account Number = "<<accountNumber<<endl;
        cout<<"coustumer Name = "<<coustumerName<<endl;
    }    
};
class account : public bank
{
    private:
    int depositAmount;
    int balance;
    public:
    void inputAccount()
    {
        cout<<"Enter Deposite Amount = ";
        cin>>depositAmount;
    }
    void showAccount()
    {
       balance = depositAmount;
        cout<<"\n"<<'\n';
        cout<<"Deposit Amount = "<<depositAmount<<endl;
        cout<<"Balance = "<<balance<<endl; 
    }
};

int main()
{
    account obj;

    obj.inputBank();
    obj.showBank();

    obj.inputAccount();
    obj.showAccount();

    return 0;
}