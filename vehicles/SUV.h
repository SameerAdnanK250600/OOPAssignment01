//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - SUV inherits from Car.
//

#ifndef OOPASSIGNMENT01_SUV_H
#define OOPASSIGNMENT01_SUV_H

#include "Car.h"

class SUV : public Car {
    bool is4x4;

public:
    SUV(string b, string m, int y, int d, bool offroad) 
        : Car(b, m, y, d), is4x4(offroad) {}

    string getVehicleType() const override { return "SUV"; }

    void displaySpecifications() const override {
        cout << "[SUV] ";
        Car::displaySpecifications();
        cout << " 4x4 Drive: " << (is4x4 ? "Enabled" : "Disabled") << endl;
    }
};

#endif //OOPASSIGNMENT01_SUV_H
