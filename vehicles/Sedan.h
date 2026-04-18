//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - Sedan inherits from Car.
//

#ifndef OOPASSIGNMENT01_SEDAN_H
#define OOPASSIGNMENT01_SEDAN_H

#include "Car.h"

class Sedan : public Car {
    bool hasTrunkSpace;

public:
    Sedan(string b, string m, int y, int d, bool trunk) 
        : Car(b, m, y, d), hasTrunkSpace(trunk) {}

    string getVehicleType() const override { return "Sedan"; }

    void displaySpecifications() const override {
        cout << "[Sedan] ";
        Car::displaySpecifications();
        cout << " Trunk: " << (hasTrunkSpace ? "Large" : "Compact") << endl;
    }
};

#endif //OOPASSIGNMENT01_SEDAN_H
