// Define a class named `BankAccount` with private attributes `accountNumber`, `balance`, and `ownerName`. 
// Encapsulate these attributes using appropriate access specifiers. Implement public member functions to credit, debit, and display the balance. 
// Demonstrate encapsulation by interacting with the class through its member functions.

#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
    int accountNumber;
    double balance;
    string ownerName;

public:

    void setAccount(int accountNumber, double balance, string ownerName)
    {
        this->accountNumber = accountNumber;
        this->balance = balance;
        this->ownerName = ownerName;
    }

    void credit(double amount)
    {
        if(amount > 0)
        {
            this->balance = this->balance + amount;
            cout << "The Amount Credited Successfully!" << endl;
        }
        else
        {
            cout << "Invalid Credit Amount!" << endl;
        }
    }

    void debit(double amount)
    {
        if(amount > 0 && amount <= this->balance)
        {
            this->balance = this->balance - amount;
            cout << "The Amount Debited Successfully!" << endl;
        }
        else
        {
            cout << "Invalid Debit Amount!" << endl;
        }
    }
    
    void displayBalance()
    {
        cout << "The Account Number is :- " << this->accountNumber << endl;
        cout << "The Owner Name is :- " << this->ownerName << endl;
        cout << "The Account Balance is :- Rs. " << this->balance << endl;
        cout << ":---------------------------------------:" << endl;
        cout << endl;
    }
};

int main()
{
    BankAccount b1;

    b1.setAccount(001, 10000, "Suraj");
    b1.displayBalance();

    b1.debit(3000);
    b1.displayBalance();

    b1.credit(2500);
    b1.displayBalance();

    return 0;
}
