//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - Bike inherits from BaseVehicle.
//

#ifndef OOPASSIGNMENT01_BIKE_H
#define OOPASSIGNMENT01_BIKE_H

#include "BaseVehicle.h"

class Bike : public BaseVehicle {
protected:
    int engineCC;

public:
    Bike(string b, string m, int y, int cc) : BaseVehicle(b, m, y), engineCC(cc) {}

    string getVehicleType() const override { return "Bike"; }

    virtual void displaySpecifications() const override {
        cout << "[Bike] Brand: " << brand << ", Model: " << model 
             << ", Year: " << year << ", Engine: " << engineCC << "cc" << endl;
    }
};

#endif //OOPASSIGNMENT01_BIKE_H
