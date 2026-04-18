//
// Created by Assistant on 18/04/2026.
//

#include "AbstractListing.h"

// OOP Concept: Friend Function Implementation
ostream& operator<<(ostream& os, const AbstractListing& listing) {
    os << "Listing: " << listing.name << " | Price: " << listing.price
       << " | Type: " << listing.getTypeName();
    return os;
}

istream& operator>>(istream& is, AbstractListing& listing) {
    cout << "Enter Name: ";
    getline(is, listing.name);
    cout << "Enter Price: ";
    is >> listing.price;
    is.ignore();
    cout << "Enter Description: ";
    getline(is, listing.desc);
    return is;
}
