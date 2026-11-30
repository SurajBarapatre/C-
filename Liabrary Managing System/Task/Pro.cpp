// Develop a Library Management System (LMS) in C++. The LMS should allow users to manage
// books, patrons, and transactions. The system should demonstrate the principles of abstraction,
// encapsulation, inheritance, and polymorphism.

#include <iostream>
#include <string>
using namespace std;

// Abtract Base class
class LibraryItem
{
private:
// Private data members (Encapsulation Process)
// Inhe directly outside class access nahi kar sakte.
    int itemID;
    string title, author, dueDate;

public:
// Default constructor
// Object create hone par itemID ko 0 set karta hai.
    LibraryItem()
    {
        itemID = 0;
    }

// Function for set common details of library item
// Ye function Book, DVD aur Magazine ke common data ko set karega.
    void setDetails(int id, string t, string a, string d)
    {
        itemID = id;
        title = t;
        author = a;
        dueDate = d;
    }
// Get function for return item ID
// Private itemID ko outside class access karne ke liye.
    int getItemID()
    {
        return itemID;
    }

// Function for display common item details
// Derived classes is function ko call kar sakti hain.
    void display()
    {
        cout << "Your Item ID is:- " << itemID <<endl;
        cout << "Your Title is:- " << title << endl;
        cout << "Your Author is:- " << author << endl;
        cout << "Your Due Date is :- " << dueDate << endl;
    }
// Pure virtual functions
// Derived classes ko in functions ki definition deni compulsory hai.
// In functions ki wajah se LibraryItem abstract class ban gayi.

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;

// Virtual destructor
// Base class pointer se derived object delete karne par
// proper destructor call hone mein help karta hai.
    virtual ~LibraryItem(){}
};

// Book class inherit with LibraryItem
// Book ko LibraryItem ke public functions milte hain.
class Book : public LibraryItem
{
private:
// Book ke private data members
    string ISBN;
    int totalCopies, availableCopies, issuedCopies;

public:
// Parameterized constructor
// Book object create karte waqt ISBN aur copies set karta hai.
    Book(string isbn, int copies)
    {
        ISBN = isbn;
// Starting mein saari copies available hoti hain.
        totalCopies = copies;
        availableCopies = copies;
        issuedCopies = 0;
    }

// Function for check out book
// Available copy hai to issue karta hai.
    void checkOut()
    {
        if (availableCopies > 0)
        {
            availableCopies--;
            issuedCopies++;

            cout << "The Book checked out!" << endl;
            cout << endl;
        }
        else
        {
            cout << "The Book not available!" << endl;
            cout << endl;
        }
    }

// Function for return book
// Issued copy ko available copies mein add karta hai.
    void returnItem()
    {
        if (issuedCopies > 0)
        {
            issuedCopies--;
            availableCopies++;

            cout << "The Book returned!" << endl;
            cout << endl;
        }
        else
        {
            cout << "The Book not issued!" << endl;
            cout << endl;
        }
    }

// Function for display book details
// Same displayDetails() function Book ke liye alag kaam karta hai.
// Ye Polymorphism ka example hai.
    void displayDetails()
    {
// Base class ka common display function call karta hai.
        display();
// ISBN(International Standard Book Number) book ka unique identification number hota hai
        cout << "The ISBN is:- " << ISBN << endl;
        cout << "The Total Copies is:- " << totalCopies << endl;
        cout << "The Available Copies is:- " << availableCopies << endl;
        cout << "The Issued Copies is:- " << issuedCopies << endl;
        cout << endl;
    }
};

// DVD class inherit with LibraryItem
class DVD : public LibraryItem
{
private:
    int duration;
    bool issued;

public:
// Parameterized constructor
// DVD ki duration set karta hai.
    DVD(int d)
    {
        duration = d;

// Starting mein DVD issue nahi hoti.
        issued = false;
    }
// Function for check out DVD
    void checkOut()
    {
        if (!issued)
        {
            issued = true;
            cout << "The DVD checked out!" <<endl;
            cout << endl;
        }
        else
        {
            cout << "The DVD already issued!" << endl;
            cout << endl;
        }
    }
    
// Function for return DVD
    void returnItem()
    {
        if (issued)
        {
            issued = false;
            cout << "The DVD returned!" << endl;
            cout << endl;
        }
        else
        {
            cout << "The DVD not issued!"<<endl;
            cout << endl;
        }
    }

// Function for display DVD details
    void displayDetails()
    {
// Base class ke common details display karta hai.
        display();

        cout << "The Duration is:- " << duration << endl;
        cout << endl;

// boolean value true = 1 aur false = 0 display karegi.
        cout << "The Issued is:- " << issued << endl;
        cout <<endl;
    }
};

// Magazine class inherit with LibraryItem
class Magazine : public LibraryItem
{
private:
    int issueNumber;
    bool issued;

public:
// Parameterized constructor
// Magazine ka issue number set karta hai.
    Magazine(int issue)
    {
        issueNumber = issue;
        issued = false;
    }

// Function for check out magazine
    void checkOut()
    {
        if (!issued)
        {
            issued = true;
            cout << "The Magazine checked out!" << endl;
            cout << endl;
        }
        else
        {
            cout << "The Magazine already issued!" << endl;
            cout << endl;
        }
    }
    
// Function for return magazine
    void returnItem()
    {
        if (issued)
        {
            issued = false;
            cout << "The Magazine returned!" << endl;
            cout << endl;
        }
        else
        {
            cout << "The Magazine not issued!" << endl;
            cout << endl;
        }
    }

// Function for display magazine details
    void displayDetails()
    {
// Common details from LibraryItem class.
        display();

        cout << " The Issue Number is:- " << issueNumber << endl;
        
        cout << "The Issued :- " << issued << endl;
    }
};

//Liabrary class system
class LibrarySystem
{
private:
// Array of base class pointers
// Is array mein Book, DVD aur Magazine ke objects store honge.
    LibraryItem *items[50];

// Total items added in library
    int count;

public:
// Default Constructor
// LibrarySystem object create hone par call hota hai.
    LibrarySystem()
    {
        count = 0;

// For loop Array ke sabhi pointers ko NULL set karte hain.
        for (int i = 0; i < 50; i++)
        {
            items[i] = NULL;
        }
    }

// Function for add new library item
    void addItem()
    {
// condition Check karta hai ki library mein space hai ya nahi.
        if (count == 50)
        {
            cout << "The Library is full!" <<endl;
            return;
            cout << endl;
        }

        int type, value;
        string title, author, date, isbn;

// Base class pointer
// Ye Book, DVD ya Magazine object ko point kar sakta hai.
        LibraryItem *item = NULL;

        cout << "1.Book" << endl;
		cout << "2.DVD" << endl;
		cout << "3.Magazine" << endl;
		cout <<endl;
        cout << "Enter Your type:- ";
        cin >> type;
        cout << endl;

// Common details input
        cout << "The Title:-";
        cin >> title;

        cout << "The Author:-";
        cin >> author;

        cout << "The Due Date:-";
        cin >> date;

// condition check karke Book object create karna
        if (type == 1)
        {
            cout << "The ISBN:-";
            cin >> isbn;
            cout << endl;

            cout << "The Copies:-";
            cin >> value;
            cout << endl;

// new operator dynamically Book object create karta hai.
            item = new Book(isbn, value);
        }

// DVD object create karna
        else if (type == 2)
        {
            cout << "The Duration:-";
            cin >> value;
            cout << endl;

            item = new DVD(value);
        }

// Magazine object create karna
        else if (type == 3)
        {
            cout << "The Issue Number:-";
            cin >> value;
            cout << endl;

            item = new Magazine(value);
        }

// Invalid item type
        else
        {
            cout << "The Invalid type!" << endl;
            return;
            cout << endl;
        }

// Common details set karna
        item->setDetails(count + 1, title, author, date);

// Base class pointer array mein object store karna.
        items[count] = item;

// Item count increase karna.
        count++;

        cout << "The Item added!" << endl;
        cout << endl;
    }

// Function for display all library items
    void displayItems()
    {
// Har item ka displayDetails() call hota hai.
// Pointer jis object ko point karta hai,usi class ka displayDetails() execute hota hai.
        for (int i = 0; i < count; i++)
        {
            items[i]->displayDetails();
        }
    }
    
// Function for search item by ID Item milne par uska pointer return karta hai.
// Item nahi milne par NULL return karta hai.
    LibraryItem* searchItem()
    {
        int id;

        cout << "The Enter Item ID:- ";
        cin >> id;
        cout << endl;

        for (int i = 0; i < count; i++)
        {
// Get function se private itemID access karte hain.
            if (items[i]->getItemID() == id)
            {
                return items[i];
            }
        }
        return NULL;
    }

// Function for check out item
    void checkOutItem()
    {
// Search function se item ka pointer milta hai.
        LibraryItem *item = searchItem();

        if (item != NULL)
        {
// Runtime Polymorphism process
// Book, DVD ya Magazine ka checkOut() call hoga.
            item->checkOut();
        }
        else
        {
            cout << "The Item not found!" << endl;
            cout << endl;
        }
    }

// Function for return item
    void returnItem()
    {
        LibraryItem *item = searchItem();

        if (item != NULL)
        {
// Object ke according returnItem() call hoga.
            item->returnItem();
        }
        else
        {
            cout << "The Item not found!" << endl;
            cout << endl;
        }
    }

// Destructor
// LibrarySystem object destroy hone par call hota hai.
    ~LibrarySystem()
    {
// for loop se create kiye objects ko delete karta hai.
        for (int i = 0; i < count; i++)
        {
            delete items[i];
        }
    }
};

int main()
{
// LibrarySystem object create hota hai.
    LibrarySystem libsys;

    int choice;

// do while loop se Menu tab tak repeat hoga jab tak user 0 nahi deta.
    do
    {	cout << endl;
        cout << "1.Add Your Item" << endl;
        cout << "2.Display All Items" << endl;
        cout << "3.Search Items" << endl;
        cout << "4.Check Out" << endl;
        cout << "5.Return Your Items"<< endl;
        cout << "6.Exit" << endl;
        cout << endl;

        cout << "Enter Your choice:- ";
        cin >> choice;
        cout << endl;

// switch case se User ke choice ke according function call hota hai.
        switch (choice)
        {
            case 1:
                libsys.addItem();
                break;
                
            case 2:
                libsys.displayItems();
                break;

            case 3:
            {
// Search item and display liabrary details.
                LibraryItem *item = libsys.searchItem();

                if (item != NULL)
                    item->displayDetails();
                else
                    cout << "The Item not found!" << endl;
                    cout << endl;
                break;
            }

            case 4:
                libsys.checkOutItem();
                break;

            case 5:
                libsys.returnItem();
                break;

            case 6:
                cout << "Thank You for visit to us!"<<endl;
                break;
                cout << endl;

            default:
                cout << "The Invalid choice!" << endl;
        }

    } while (choice != 6);

// main function end hone par library ka destructor automatically call hoga.
    return 0;
}

