//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - CargoTruck inherits from Truck.
//

#ifndef OOPASSIGNMENT01_CARGOTRUCK_H
#define OOPASSIGNMENT01_CARGOTRUCK_H

#include "Truck.h"

class CargoTruck : public Truck {
    string cargoType;

public:
    CargoTruck(string b, string m, int y, double payload, string cargo) 
        : Truck(b, m, y, payload), cargoType(cargo) {}

    string getVehicleType() const override { return "CargoTruck"; }

    void displaySpecifications() const override {
        cout << "[CargoTruck] ";
        Truck::displaySpecifications();
        cout << " Cargo Specialized for: " << cargoType << endl;
    }
};

#endif //OOPASSIGNMENT01_CARGOTRUCK_H
