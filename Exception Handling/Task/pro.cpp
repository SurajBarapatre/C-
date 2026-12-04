// Write a Program to implement exception handling mechanism for different types of scenarios:-
// a number cannot be divided by zero.
// a person cannot be able to vote if his/her age is less than 18.
// a password cannot be validated if it doesn’t contain an uppercase letter.

#include <iostream>
#include <string>
using namespace std;

// function for check division by zero
void divideNumber()
{
    int a, b;

    cout << "Enter Your First Number :- ";
    cin >> a;
    cout << endl;

    cout << "Enter Your Second Number :- ";
    cin >> b;
    cout << endl;

// Use try block to check whether second number is zero or not
    try
    {
        if (b == 0)
        {
// throw block generate exception if number is zero
            throw "The Number cannot be divided by zero!";
        }
		
        cout << "The Division of Number is :- " << a / b << endl;
        cout << endl;
        
    }
    catch (const char *msg)
    {
// catch block receive and handle the exception message
// const char *msg stores the message sent by throw

// display the exception message
        cout << "The Exception is :- " << msg << endl;
        cout << endl;
    }
}


// Function for check voting eligibility
void checkVoting()
{
    int age;

    cout << "Enter Your Age :- ";
    cin >> age;
    cout << endl;

    try
    {
// The person must be 18 or above to vote
        if (age < 18)
        {
// throw exception if age is less than 18
            throw "You are not eligible for voting!";
            cout << endl;
        }

        cout << "You are eligible for voting!" << endl;
        cout << endl;
    }
    catch (const char *msg)
    {
// catch receive the exception message from throw

// Display the exception message
        cout << "The Exception is :- " << msg << endl;
        cout << endl;
    }
}

// function for validate password
void checkPassword()
{
    string password;

// Variables for check password conditions
    bool hasUppercase = false;
    bool hasNumber = false;
    bool hasSpecial = false;

    cout << "Enter Your Password :- ";
    cin >> password;
    cout << endl;

    try
    {
// for loop to check every character of password
        for (int i = 0; i < password.length(); i++)
        {
// check whether character is uppercase (A to Z)
            if (password[i] >= 'A' && password[i] <= 'Z')
            {
                hasUppercase = true;
            }
// Check whether character is a number (0 to 9)
            if (password[i] >= '0' && password[i] <= '9')
            {
                hasNumber = true;
            }
// Check whether character is a special character
            if ((password[i] >= '!' && password[i] <= '/') ||
                (password[i] >= ':' && password[i] <= '@') ||
                (password[i] >= '[' && password[i] <= '`') ||
                (password[i] >= '{' && password[i] <= '~'))
            {
                hasSpecial = true;
            }
        }

// throw exception if uppercase letter is missing
        if (hasUppercase == false)
        {
            throw "The Password must contain an uppercase letter!";
        }
// throw exception if number is missing
        if (hasNumber == false)
        {
            throw "The Password must contain a number!";
        }

// throw exception if special character is missing
        if (hasSpecial == false)
        {
            throw "The Password must contain a special character!";
        }

        cout << "The Password is valid!" << endl;
        cout << endl;
    }
    catch (const char *msg)
    {
// catch block handles the exception thrown from try block
// const char *msg receives the error message from throw
        
        // Display the exception message
        cout << "The Exception is :- " << msg << endl;
        cout << endl;
    }
}

int main()
{
    int choice;

// do while loop for menu repeat until user selects Exit
    do
    {
        cout << ":--------EXCEPTION HANDLING--------:" << endl;
        cout << endl;
        cout << "1. The Division" << endl;
        cout << "2. The Voting Eligibility" << endl;
        cout << "3. The Password Validation" << endl;
        cout << "0. The Exit" << endl;
        cout << endl;

        cout << "Enter Your Choice :- ";
        cin >> choice;
        cout << endl;

// call function according to user choice
        switch (choice)
        {
            case 1:
                divideNumber();
                break;

            case 2:
                checkVoting();
                break;

            case 3:
                checkPassword();
                break;

            case 0:
                cout << "Thank You so much !" << endl;
                break;

            default:
                cout << "The Invalid Choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}



