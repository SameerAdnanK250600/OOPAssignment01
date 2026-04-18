//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
//

#include "Listing.h"

Listing::Listing(const Listing& other) {
    type = other.type;
    name = other.name;
    price = other.price;
    desc = other.desc;
    // Note: In a real app we'd need a clone() method for deep copy of AbstractVehicle. 
    // To keep it simple for the assignment, we'll just copy the pointer (shallow) 
    // or assume the listing doesn't own the vehicle lifecycle if shared.
    // However, for consistency, let's assume it doesn't own it for now.
    vehicleData = other.vehicleData;
}

Listing& Listing::operator=(const Listing& other) {
    if (this != &other) {
        type = other.type;
        name = other.name;
        price = other.price;
        desc = other.desc;
        vehicleData = other.vehicleData;
    }
    return *this;
}

Listing::~Listing() {
    // delete vehicleData; // Only if listing owns it. In this app, listings are typically static for the session.
}

Listing::Type Listing::getType() const { return type; }
string Listing::getName() const { return name; }
double Listing::getPrice() const { return price; }
string Listing::getDesc() const { return desc; }
AbstractVehicle* Listing::getVehicleData() const { return vehicleData; }

void Listing::setType(Type type) { this->type = type; }
void Listing::setName(string name) { this->name = name; }
void Listing::setPrice(double price) { this->price = price; }
void Listing::setDesc(string desc) { this->desc = desc; }
void Listing::setVehicleData(AbstractVehicle* vd) { this->vehicleData = vd; }

void Listing::showDetails() const {
    cout << "--- Listing Details ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Price: " << price << endl;
    cout << "Description: " << desc << endl;
    if (type == Type::Vehicle && vehicleData) {
        cout << "Vehicle Specs: ";
        vehicleData->displaySpecifications();
    }
}