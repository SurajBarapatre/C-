// Define a base class`Vehicle` with private attributes `model` and `speed`. 
// Implement public member functions for setting and getting these attributes. 
// Derive two classes,`Car` and `Bike`, from the `Vehicle` class. 
// Implement methods to calculate the time taken for a certain distance based on the speed of each vehicle. 
// Demonstrate abstraction by calling the time calculation methods for both `Car` and `Bike`.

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
        }
        else
        {
            cout << "The Speed invalid !" << endl;
        }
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

    return 0;
}



