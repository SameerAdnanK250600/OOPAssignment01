//
// Created by Assistant on 18/04/2026.
// OOP Concept: Abstraction - This is an abstract base class for all types of listings.
// It defines the interface that all listings must follow.
//

#ifndef OOPASSIGNMENT01_ABSTRACTLISTING_H
#define OOPASSIGNMENT01_ABSTRACTLISTING_H

#include <iostream>
#include <string>

using namespace std;

class AbstractListing {
protected:
    string name;
    double price;
    string desc;

public:
    AbstractListing() : name(""), price(0), desc("") {}
    AbstractListing(string name, double price, string desc)
        : name(name), price(price), desc(desc) {}

    virtual ~AbstractListing() = default;

    // OOP Concept: Abstraction - Pure virtual function
    virtual void display() const = 0;
    virtual string getTypeName() const = 0;

    // Getters
    string getName() const { return name; }
    double getPrice() const { return price; }
    string getDesc() const { return desc; }

    // Setters
    void setName(const string& n) { name = n; }
    void setPrice(double p) { price = p; }
    void setDesc(const string& d) { desc = d; }

    // OOP Concept: Operator Overloading (Member functions)
    // 1. Overload == to compare listings by name and price
    bool operator==(const AbstractListing& other) const {
        return (name == other.name && price == other.price);
    }

    // 2. Overload + to combine prices of two listings (e.g. for bundling)
    double operator+(const AbstractListing& other) const {
        return this->price + other.price;
    }

    // OOP Concept: Friend Functions
    // 3. Overload << for easy printing
    friend ostream& operator<<(ostream& os, const AbstractListing& listing);

    // 4. Overload >> for easy input
    friend istream& operator>>(istream& is, AbstractListing& listing);
};

#endif //OOPASSIGNMENT01_ABSTRACTLISTING_H
