// Develop a simple banking system that demonstrates the concepts of polymorphism,
// encapsulation, and inheritance. The system should allow users to create different 
// types of bank accounts, perform transactions, and retrieve account information.

#include <iostream>
#include <string>
using namespace std;

// Base Bank Account Class
class BankAccount
{
// Private Data Members
    int accountNumber;
    string accountHolderName;
    double balance;

public:

// Default Constructor
    BankAccount()
    {
// Assign Default Values
        this->accountNumber = 0;
        this->accountHolderName = "";
        this->balance = 0;
    }

// Set Function for Set Account Details
    void insertAccount()
    {
        cout << endl;

// User Enter Account Details
        cout << "Enter Your Account Number :- ";
        cin >> this->accountNumber;

        cout << "Enter Account Holder Name :- ";
        cin >> this->accountHolderName;

        cout << "Enter Initial Balance :- ";
        cin >> this->balance;
    }

// Get Function for Display Account Details
    void displayAccountInfo()
    {
        cout << endl;
        cout << ":------------------------------------------------:" << endl;
        cout << "The Account Number is :- " << this->accountNumber << endl;
        cout << "The Account Holder Name is :- " << this->accountHolderName << endl;
        cout << "The Account Balance is :- " << this->balance << endl;
        cout << ":------------------------------------------------:" << endl;
    }

// Get Function for Return Account Number
    int getAccountNumber()
    {
        return this->accountNumber;
    }

// Get Function for Return Balance
    double getBalance()
    {
        return this->balance;
    }

// Set Function for Change Balance
    void setBalance(double amount)
    {
        this->balance = amount;
    }

// Virtual Function for Deposit Amount
    virtual void deposit(double amount)
    {
        if(amount > 0)
        {
            this->balance = this->balance + amount;
            cout << "Amount Deposited Successfully!" << endl;
            cout << endl;
        }
        else
        {
            cout << "Enter Valid Amount!" << endl;
            cout << endl;
        }
    }

// Virtual Function for Withdraw Amount
    virtual void withdraw(double amount)
    {
        if(amount <= 0)
        {
            cout << "Enter Valid Amount!" << endl;
            cout << endl;
        }
        else if(amount <= this->balance)
        {
            this->balance = this->balance - amount;
            
            cout << "Amount Withdrawn Successfully!" << endl;
            cout << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

// Virtual Function for Calculate Interest
    virtual double calculateInterest()
    {
        return 0;
    }

// Virtual Destructor for destroy derived class object from bass bank account class
    virtual ~BankAccount()
    {
    }
};

// Savings Account Class
class SavingsAccount : public BankAccount
{
// Private Data Member
    double interestRate;

public:
// Default Constructor
    SavingsAccount()
    {
        this->interestRate = 0;
    }

// Set Function for Set Savings Account Details
    void setSavingsAccount(double rate)
    {
        this->interestRate = rate;
    }

// Function for Calculate Savings Interest
    double calculateInterest()
    {
        return this->getBalance() * this->interestRate / 100;
    }

// Function for Display Savings Account Details
    void displayAccountInfo()
    {
// Display Base Class Details
        BankAccount::displayAccountInfo();

// Display Savings Account Details
        cout << "The Interest Rate is :- " << this->interestRate << "%" << endl;
    }
};

// Checking Account Class
class CheckingAccount : public BankAccount
{
// Private Data Member
    double overdraftLimit;

public:

// Default Constructor
    CheckingAccount()
    {
        this->overdraftLimit = 0;
    }

// Set Function for Set Checking Account Details
    void setCheckingAccount(double limit)
    {
        this->overdraftLimit = limit;
    }

// Function for Check Overdraft Limit
    bool checkOverdraft(double amount)
    {
// Check Whether Withdrawal Exceeds Overdraft Limit
    return amount > this->getBalance() + this->overdraftLimit;
    }

// Override Withdraw Function
    void withdraw(double amount)
    {
        if(amount <= 0)
        {
        cout << "Enter Valid Amount!" << endl;
        cout << endl;
        }
        else if(this->checkOverdraft(amount))
        {
        cout << "Overdraft Limit Exceeded!" << endl;
        cout << endl;
        }
        else
        {
// Withdraw Amount from Balance
        this->setBalance(this->getBalance() - amount);
        cout << "Amount Withdrawn Successfully!" << endl;
        cout << endl;
        }
    }

// Function for Display Checking Account Details
    void displayAccountInfo()
    {
// Display Base Class Details
        BankAccount::displayAccountInfo();

// Display Checking Account Details
        cout << "The Overdraft Limit is :- " << this->overdraftLimit << endl;
        cout << endl;
    }
};

// Fixed Deposit Account Class
class FixedDepositAccount : public BankAccount
{
// Private Data Member
    int term;

public:

// Default Constructor
    FixedDepositAccount()
    {
        this->term = 0;
    }

// Set Function for Set Fixed Deposit Details
    void setFixedDeposit(int months)
    {
        this->term = months;
    }

// Function for Calculate Fixed Deposit Interest
    double calculateInterest()
    {
// Calculate Interest at 7% Per Year
        return this->getBalance() * 7 * this->term / 1200;
    }

// Function for Display Fixed Deposit Details
    void displayAccountInfo()
    {
// Display Base Class Details
        BankAccount::displayAccountInfo();

// Display Fixed Deposit Details
        cout << "The Fixed Deposit Term is :- " << this->term << " Months" << endl;
        
        cout << "The Interest Rate is :- 7.5%" << endl;
    }
};

// Bank System Class
class BankSystem
{
// Array of Bank Account Pointers
    BankAccount *accounts[50];

// Variable for Store Current Index
    int currentIndex;

public:
// default Constructor
    BankSystem()
    {
// Initially No Account is Created
        this->currentIndex = 0;
    }
// Function to Add Account in Bank
    void addAccount()
    {
// check Bank Account Capacity
        if(this->currentIndex == 50)
        {
        cout << "The Bank Account Limit is Full!" << endl;
        return;
        cout <<endl;
        }

// Variable for Store Account Type
        int type;
		cout << endl;
// User Select Account Type
        cout << "1. Savings Account" << endl;
        cout << "2. Checking Account" << endl;
        cout << "3. Fixed Deposit Account" << endl;
        cout << endl;

        cout << "Enter Your Account Type :- ";
        cin >> type;
        cout << endl;

// Create Base Class Pointer
        BankAccount *account = NULL;

// Check Selected Account Type
        switch(type)
    {
    	case 1:
    {
// Create Savings Account Object
        SavingsAccount *s = new SavingsAccount();

// Variable for Store Interest Rate
    	double rate;

// User Enter Interest Rate
        cout << "Enter Your Interest Rate :- ";
        cin >> rate;
        cout << endl;

// Insert Account Details
    	s->insertAccount();

// Set Savings Account Details
        s->setSavingsAccount(rate);

// Store Savings Account Address
    	account = s;
        break;
        }

    	case 2:
            {
// Create Checking Account Object
        CheckingAccount *c = new CheckingAccount();

// Variable for Store Overdraft Limit
        double limit;

// User Enter Overdraft Limit
        cout << "Enter Your Overdraft Limit :- ";
        cin >> limit;
        cout << endl;

// Insert Account Details
        c->insertAccount();

// Set Checking Account Details
        c->setCheckingAccount(limit);

// Store Checking Account Address
        account = c;
        break;
        	}

    case 3:
        {
// Create Fixed Deposit Account Object
        FixedDepositAccount *f = new FixedDepositAccount();

// Variable for Store Deposit Term in month
    	int months;

// User Enter Deposit Term
        cout << "Enter Fixed Deposit Term in Months :- ";
        cin >> months;
        cout << endl;

// Insert Account Details
    	f->insertAccount();

// Set Fixed Deposit Details
        f->setFixedDeposit(months);

// Store Fixed Deposit Account Address
        account = f;
        break;
            }

    default:
        {
// Display Message for Invalid Account Type
        cout << "Enter Valid Account Type!" << endl;
        return;
        cout << endl;
        }
	}
// Check Whether Account is Created
        if(account != NULL)
        {
// Store Account Address in Pointer Array
        this->accounts[this->currentIndex] = account;

// Increase Current Index
        this->currentIndex++;

        cout << endl;
        cout << "Account Created Successfully!" << endl;
        }
    }

// Function for Display All Accounts
    void displayAllAccounts()
    {
// Check condition Whether Bank is Empty
        if(this->currentIndex == 0)
        {
            cout << "No Accounts Found!" << endl;
            return;
            cout << endl;
        }

        cout << endl;
        cout << ":-----BANK ACCOUNT SYSTEM-----:" << endl;

// For Loop to Display All Accounts
        for(int i = 0; i < this->currentIndex; i++)
        {
            cout << endl;
            cout << "Account" << i + 1;
            cout << endl;

// Call Display Function Using Base Class Pointer
            this->accounts[i]->displayAccountInfo();
        }
    }

// Function for Search Account Using Account Number
    BankAccount* searchAccount(int id)
    {
// For Loop to Search Account
        for(int i = 0; i < this->currentIndex; i++)
        {
            if(id == this->accounts[i]->getAccountNumber())
            {
// Return Account Address
                return this->accounts[i];
            }
        }

// Return NULL if Account is Not Found
        return NULL;
    }

// Function for Deposit Amount
    void depositAmount()
    {
        int id;
        double amount;

// User Enter Account Number
        cout << "Enter Your Account Number :- ";
        cin >> id;
        cout << endl;

// Search Account
        BankAccount *account = this->searchAccount(id);

// Check Whether Account is Found
        if(account == NULL)
        {
            cout << "Account Not Found!" << endl;
            return;
            cout << endl;
        }

// User Enter Deposit Amount
        cout << "Enter Deposit Amount :- ";
        cin >> amount;

// Call Deposit Function
        account->deposit(amount);
    }

// Function to Withdraw Amount
    void withdrawAmount()
    {
        int id;
        double amount;

// User Enter Account Number
        cout << "Enter Your Account Number :- ";
        cin >> id;

// Search Account
        BankAccount *account = this->searchAccount(id);

// Check Whether Account is Found
        if(account == NULL)
        {
            cout << "Account Not Found!" << endl;
            return;
        }

// User Enter Withdrawal Amount
        cout << "Enter Withdrawal Amount :- ";
        cin >> amount;
        cout << endl;

// Call Withdraw Function
        account->withdraw(amount);
    }

// Function for Search and Display Account
    void searchAccountInfo()
    {
        int id;

// User Enter Account Number
        cout << "Enter Your Account Number :- ";
        cin >> id;
        cout << endl;

// Search Account
        BankAccount *account = this->searchAccount(id);

// Check Whether Account is Found
        if(account == NULL)
        {
            cout << "Account Not Found!" << endl;
            cout << endl;
        }
        else
        {
// Display Account Details
            account->displayAccountInfo();
        }
    }

// Function for Calculate Account Interest
    void showInterestRate()
    {
        int id;

// User Enter Account Number
        cout << "Enter Your Account Number :- ";
        cin >> id;
        cout << endl;

// Search Account
        BankAccount *account = this->searchAccount(id);

// Check Whether Account is Found
        if(account == NULL)
        {	cout << endl;
            cout << "Account Not Found!" << endl;
        }
        else
        {
// Call Interest Function Using Base Class Pointer
            cout << "The Interest Amount is :- "<< account->calculateInterest() << endl;
            cout << endl; 
        }
    }

// Destructor for Delete Created Account Objects
    ~BankSystem()
    {
// For Loop to Delete All Accounts
        for(int i = 0; i < this->currentIndex; i++)
        {
// Delete Account Object
            delete this->accounts[i];
        }
    }
};

int main()
{
// Create Bank System Object
    BankSystem b1;

// Variable for Store Menu Choice
    int choice;

// Variable to Control Program Loop
    bool isOn = true;

    cout << "Welcome to Banking System" << endl;

// Do-While Loop for Menu
    do
    {
        cout << endl;
        cout << "1. Create The Account" << endl;
        cout << "2. Display All The Accounts" << endl;
        cout << "3. Search Account by Number" << endl;
        cout << "4. Deposit Your Amount" << endl;
        cout << "5. Withdraw Your Amount" << endl;
        cout << "6. Calculate Interest on Your Bank Amount" << endl;
        cout << "7. Exit" << endl;
        cout << endl;

// User Enter Choice
        cout << "Enter Your Choice :- ";
        cin >> choice;
        cout << endl;

// Switch Case for Menu
        switch(choice)
        {
            case 1:
                b1.addAccount();
                break;

            case 2:
                b1.displayAllAccounts();
                break;

            case 3:
                b1.searchAccountInfo();
                break;

            case 4:
                b1.depositAmount();
                break;

            case 5:
                b1.withdrawAmount();
                break;

            case 6:
                b1.showInterestRate();
                break;

            case 7:
                isOn = false;
                cout << endl;
                cout << "The Program was Exited!" << endl;
                break;

            default:
                cout << "Enter Valid Input!" << endl;
        }
    } while(isOn);

    return 0;
}
