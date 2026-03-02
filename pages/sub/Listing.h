//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_LISTING_H
#define OOPASSIGNMENT01_LISTING_H

#include <iostream>
using namespace std;

class Listing {
public:
    enum class Type {Vehicle, Part};
private:
    Type type;
    string name;
    double price;
    string desc;
public:
    Listing();
    Listing(Type type, double price) : type(type), price(price) {
    }
    Type getType() const;
    string getName() const;
    double getPrice() const;
    string getDesc() const;
    void setType(Type type);
    void setName(string name);
    void setPrice(double price);
    void setDesc(string desc);
};


#endif //OOPASSIGNMENT01_LISTING_H