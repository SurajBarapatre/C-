// Extend the `Vehicle` hierarchy from pro.3 to include a virtual function `displayDetails()`. 
// Implement the `displayDetails()` function in each derived class to print information specific to the vehicle. 
// Create an array of `Vehicle` pointers, pointing to objects of different vehicles. 
// Demonstrate polymorphism by calling the `displayDetails()` function for each object.

#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
    string model;
    double speed;

public:
    void setVehicle(string model, double speed)
    {
        this->model = model;
        this->speed = speed;
    }

    void getVehicle()
    {
        cout << "The Vehicle Model is :- " << model << endl;
        cout << "The Vehicle Speed is :- " << speed << " km/hr" << endl;
    }

    double getSpeed()
    {
        return speed;
    }

    virtual void calculateTime(double distance) = 0;

    virtual void displayDetails() = 0;
};

class Car : public Vehicle
{
public:
    void calculateTime(double distance)
    {
        cout << ":----- The Car Details -----:" << endl;

        getVehicle();

        if(getSpeed() > 0)
        {
            cout << "The Time Gets by Car is :- " << distance / getSpeed() << " Hours" << endl;
        }
        else
        {
            cout << "The Speed is invalid !" << endl;
        }
        cout << endl;
    }

    void displayDetails()
    {
        cout << ":----- The Car Details -----:" << endl;
        getVehicle();
        cout << "The Vehicle Type is :- Four Wheeler Vehicle" << endl;
        cout << endl;
    }
};

class Bike : public Vehicle
{
public:
    void calculateTime(double distance)
    {
        cout << ":----- The Bike Details -----:" << endl;

        getVehicle();

        if(getSpeed() > 0)
        {
            cout << "The Time Gets by Bike is :- " << distance / getSpeed() << " Hours" << endl;
            cout << endl;
        }
        else
        {
            cout << "The Speed is invalid !" << endl;
        }
    }

    void displayDetails()
    {
        cout << ":----- The Bike Details -----:" << endl;
        getVehicle();
        cout << "The Vehicle Type is :- Two Wheeler Vehicle" << endl;
        cout << endl;
    }
};

int main()
{
    Car c1;
    Bike b1;

    double distance;

    c1.setVehicle("Swift Dzire", 120);
    b1.setVehicle("Hunter 350", 100);

    cout << "Enter Your Distance in km is :- ";
    cin >> distance;
    cout << endl;

    c1.calculateTime(distance);
    b1.calculateTime(distance);

    Vehicle *v[2];

    v[0] = &c1;
    v[1] = &b1;

    cout << ":------The Vehicle Details Using Polymorphism------:" << endl;
    cout << endl;

    for(int i=0; i<2; i++)
    {
        v[i]->displayDetails();
    }

    return 0;
}

