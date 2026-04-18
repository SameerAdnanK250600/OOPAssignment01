//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - Car inherits from BaseVehicle.
//

#ifndef OOPASSIGNMENT01_CAR_H
#define OOPASSIGNMENT01_CAR_H

#include "BaseVehicle.h"

class Car : public BaseVehicle {
protected:
    int numDoors;

public:
    Car(string b, string m, int y, int d) : BaseVehicle(b, m, y), numDoors(d) {}

    // OOP Concept: Polymorphism - Overriding virtual function
    string getVehicleType() const override { return "Car"; }
    
    virtual void displaySpecifications() const override {
        cout << "[Car] Brand: " << brand << ", Model: " << model 
             << ", Year: " << year << ", Doors: " << numDoors << endl;
    }
};

#endif //OOPASSIGNMENT01_CAR_H
