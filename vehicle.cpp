// vehicle.cpp
// Michael Bauerlein
// 12/6/26
// simulates a vehicle with multiple inheritance and a friend function

#include <iostream>
using namespace std;

// Base class 1: Engine
class Engine {
protected:
    int horsepower;

public:
    Engine(int hp) : horsepower(hp) {}
};

// Base class 2: Body
class Body {
protected:
    string body_type;

public:
    Body(string type) : body_type(type) {}
};

// Derived class that should inherit from Engine and Body
class Vehicle : public Engine, public Body
// *** add your code here to inherit from Engine and Body
{
private:
    string model;

public:
    // Constructor that initializes Engine, Body, and model
    Vehicle(int hp, string type, string mdl)
        : Engine (hp), Body (type)
    // *** add your code here to call the constructors of Engine and Body
    {
        model = mdl;
    }

    // Friend function declaration to access private and protected members
    friend void displayVehicleDetails(const Vehicle& vehicle);
    // *** add your code here to declare a friend function
};

// Friend function definition
// *** add your code here to define a friend function named displayVehicleDetails
// This function should take a const reference to a Vehicle object and display
// the model, horsepower, and body type.
void displayVehicleDetails(const Vehicle& vehicle) {
    cout << "Vehicle Model: " << vehicle.model << '\n';
    cout << "Engine Horsepower: " << vehicle.horsepower << '\n';
    cout << "Body Type: " << vehicle.body_type << '\n';
}

int main() {
    // Create an object of the Vehicle class
    Vehicle car(150, "Sedan", "Toyota Camry");

    // Use the friend function to display vehicle details
    // *** add your code here to call the friend function with the 'car' object
    displayVehicleDetails(car);

    return 0;
}
