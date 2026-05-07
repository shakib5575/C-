#include<iostream>
using namespace std;

class ATMachine
{
private:
    double balance;
    double withdrawalAmount;
    double transferAmount;
    double transactions;

public:
    ATMachine(double initialBalance) : balance(initialBalance), withdrawalAmount(0.0), transferAmount(0.0) {}

    void withdrawMoney(double amount)
     {
        if (balance>=amount)
        {
            balance=balance-amount;
            withdrawalAmount=amount;
            cout<<"Successfully withdraw : "<<withdrawalAmount<<" TK"<<endl;
            cout<<"Current Balance : "<<balance<<" TK"<<endl;
        }
        else
        {
            cout<<"Insufficient Balance"<<endl;
        }
     }

    void transferMoney(double amount)
    {
        if (balance>=amount)
        {
            balance=balance-amount;
            transferAmount=amount;
            cout<<"Successfully Transfer : "<<transferAmount<<" TK"<<endl;
            cout<<"Current Balance : "<<balance<<" TK"<<endl;
        }
        else
        {
            cout <<"Insufficient Balance"<<endl;
        }
    }

    void checkRecentTransactions()
    {
        cout<<"Recent Transactions"<<endl;
        cout<<"Recent Withdraw : "<<withdrawalAmount<<" TK"<<endl;
        cout<<"Recent Transfer : "<<transferAmount<<" TK"<<endl;
        cout<<"Total Balance : "<<balance<<" TK"<<endl;
    }


};

int main()
{
    ATMachine atm(100000.0);

    int choice;
    double amount;

    while (true)
    {
        cout<<endl;
        cout<<"ATM Menu:"<<endl;
        cout<<"1. Withdraw Money"<<endl;
        cout<<"2. Transfer Money"<<endl;
        cout<<"3. Check Recent Transactions"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;

     switch (choice)
     {
        case 1:
         {
            cout<<"Enter withdrawal amount : ";
            cin>>amount;
            atm.withdrawMoney(amount);
            break;
         }

        case 2:
         {
            cout<<"Enter transfer amount : ";
            cin>>amount;
            atm.transferMoney(amount);
            break;
         }
        case 3:
         {
            atm.checkRecentTransactions();
            break;
         }
        case 4:
         {
            exit(0);
            break;
         }
        default:
            cout<<"Invalid choice. Please try again."<<endl;
     }

    }

    return 0;
}
