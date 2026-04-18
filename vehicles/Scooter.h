//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - Scooter inherits from Bike.
//

#ifndef OOPASSIGNMENT01_SCOOTER_H
#define OOPASSIGNMENT01_SCOOTER_H

#include "Bike.h"

class Scooter : public Bike {
    bool hasStorage;

public:
    Scooter(string b, string m, int y, int cc, bool storage) 
        : Bike(b, m, y, cc), hasStorage(storage) {}

    string getVehicleType() const override { return "Scooter"; }

    void displaySpecifications() const override {
        cout << "[Scooter] ";
        Bike::displaySpecifications();
        cout << " Underseat Storage: " << (hasStorage ? "Available" : "None") << endl;
    }
};

#endif //OOPASSIGNMENT01_SCOOTER_H
