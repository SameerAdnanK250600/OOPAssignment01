//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - Truck inherits from BaseVehicle.
//

#ifndef OOPASSIGNMENT01_TRUCK_H
#define OOPASSIGNMENT01_TRUCK_H

#include "BaseVehicle.h"

class Truck : public BaseVehicle {
protected:
    double payloadCapacity;

public:
    Truck(string b, string m, int y, double payload) 
        : BaseVehicle(b, m, y), payloadCapacity(payload) {}

    string getVehicleType() const override { return "Truck"; }

    virtual void displaySpecifications() const override {
        cout << "[Truck] Brand: " << brand << ", Model: " << model 
             << ", Year: " << year << ", Payload: " << payloadCapacity << " tons" << endl;
    }
};

#endif //OOPASSIGNMENT01_TRUCK_H
