//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
//

#ifndef OOPASSIGNMENT01_LISTING_H
#define OOPASSIGNMENT01_LISTING_H

#include <iostream>
#include "../../vehicles/AbstractVehicle.h"

using namespace std;

class Listing {
public:
    enum class Type { Vehicle, Part };
private:
    Type type;
    string name;
    double price;
    string desc;
    AbstractVehicle* vehicleData; // Pointer to polymorphic vehicle data

public:
    Listing() : type(Type::Vehicle), name(""), price(0), desc(""), vehicleData(nullptr) {}
    
    Listing(string name, double price, string desc, Type type, AbstractVehicle* vd = nullptr) 
        : name(name), price(price), desc(desc), type(type), vehicleData(vd) {}

    // Copy Constructor & Assignment for Rule of Three (since we have a pointer)
    Listing(const Listing& other);
    Listing& operator=(const Listing& other);
    ~Listing();

    Type getType() const;
    string getName() const;
    double getPrice() const;
    string getDesc() const;
    AbstractVehicle* getVehicleData() const;

    void setType(Type type);
    void setName(string name);
    void setPrice(double price);
    void setDesc(string desc);
    void setVehicleData(AbstractVehicle* vd);

    // OOP Concept: Polymorphism
    void showDetails() const;

    // OOP Concept: Operator Overloading
    // 14. Overload == for listings
    bool operator==(const Listing& other) const {
        return name == other.name && price == other.price;
    }
};

#endif //OOPASSIGNMENT01_LISTING_H