//
// Created by Assistant on 18/04/2026.
// OOP Concept: Abstraction - Abstract base class for all vehicles.
//

#ifndef OOPASSIGNMENT01_ABSTRACTVEHICLE_H
#define OOPASSIGNMENT01_ABSTRACTVEHICLE_H

#include <iostream>
#include <string>

using namespace std;

class AbstractVehicle {
public:
    virtual ~AbstractVehicle() = default;

    // OOP Concept: Polymorphism - Virtual functions
    virtual void displaySpecifications() const = 0;
    virtual string getVehicleType() const = 0;
};

#endif //OOPASSIGNMENT01_ABSTRACTVEHICLE_H
