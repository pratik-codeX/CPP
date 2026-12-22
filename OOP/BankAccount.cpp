#include<iostream>
using namespace std;

class BankAccount
{
    private:
        int balance = 1000;

    public:
        void Deposite(int amount)
        {
            if(amount > 0)
            {
                balance = balance+amount;
            }
        }

        void getBalance()
        {
            cout<<"Account Balance : "<<balance<<endl;
        }
};

int main()
{
    BankAccount *acc = new BankAccount();

    //acc->balance = 2000;

    acc->Deposite(500);
    //acc->Deposite(500);
    acc->getBalance();

    return 0;
}