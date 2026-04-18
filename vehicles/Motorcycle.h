//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - Motorcycle inherits from Bike.
//

#ifndef OOPASSIGNMENT01_MOTORCYCLE_H
#define OOPASSIGNMENT01_MOTORCYCLE_H

#include "Bike.h"

class Motorcycle : public Bike {
    string frameType;

public:
    Motorcycle(string b, string m, int y, int cc, string frame) 
        : Bike(b, m, y, cc), frameType(frame) {}

    string getVehicleType() const override { return "Motorcycle"; }

    void displaySpecifications() const override {
        cout << "[Motorcycle] ";
        Bike::displaySpecifications();
        cout << " Frame: " << frameType << endl;
    }
};

#endif //OOPASSIGNMENT01_MOTORCYCLE_H
