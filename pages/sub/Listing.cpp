//
// Created by Sameer on 28/02/2026.
//

#include "Listing.h"

Listing::Type Listing::getType() const {
    return type;
}

string Listing::getName() const {
    return name;
}

double Listing::getPrice() const {
    return price;
}

string Listing::getDesc() const {
    return desc;
}

void Listing::setType(Type type) {
    this->type = type;
}

void Listing::setName(string name) {
    this->name = name;
}

void Listing::setPrice(double price) {
    this->price = price;
}

void Listing::setDesc(string desc) {
    this->desc = desc;
}