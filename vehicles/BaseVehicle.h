//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - BaseVehicle inherits from AbstractVehicle.
//

#ifndef OOPASSIGNMENT01_BASEVEHICLE_H
#define OOPASSIGNMENT01_BASEVEHICLE_H

#include "AbstractVehicle.h"

class BaseVehicle : public AbstractVehicle {
protected:
    string brand;
    string model;
    int year;

public:
    BaseVehicle(string b, string m, int y) : brand(b), model(m), year(y) {}

    // OOP Concept: Operator Overloading
    // 5. Overload == to compare vehicles by brand and model
    bool operator==(const BaseVehicle& other) const {
        return (brand == other.brand && model == other.model && year == other.year);
    }

    // 6. Overload << for vehicles
    friend ostream& operator<<(ostream& os, const BaseVehicle& v);
};

#endif //OOPASSIGNMENT01_BASEVEHICLE_H
