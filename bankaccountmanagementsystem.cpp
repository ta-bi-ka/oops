#include<bits\stdc++.h>
using namespace std;

class bankAccount
{
    string accountHolderName;
    string accountNumber;
    double balance;
public:
    bankAccount()
    {
        accountHolderName = "";
        accountNumber = "";
        balance = 0.0;
    }

    bankAccount(string name, string accNum, double initialBalance)
    {
        accountHolderName = name;
        accountNumber = accNum;
        balance = initialBalance;
    }

    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposited: " << amount << ", New Balance: " << balance << endl;
        }
        else
        {
            cout << "Deposit amount must be positive!" << endl;
        }
    }

    void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Withdrew: " << amount << ", New Balance: " << balance << endl;
        }
        else
        {
            cout << "Insufficient funds or invalid withdrawal amount!" << endl;
        }
    }

    void displayAccountInfo()
    {
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: " << balance << endl;
    }
};


class Bank
{
    bankAccount *accounts;
    int numAccounts;
    int maxAccounts;



public:
    Bank(int maxAcc)
    {
        maxAccounts = maxAcc;
        accounts = new bankAccount[maxAccounts];

        numAccounts = 0;
    }
    void addAccount(bankAccount acc)
    {
        if (numAccounts < maxAccounts)
        {
            accounts[numAccounts] = acc;
            numAccounts++;
        }
        else
        {
            cout << "Bank has reached maximum account capacity!" << endl;
        }
    }


    void displayAllAccounts()
    {
        for (int i = 0; i < numAccounts; i++)
        {
            accounts[i].displayAccountInfo();
            cout << "---------------------" << endl;
        }
    }

    ~Bank()
    {
        delete[] accounts;
    }

};r