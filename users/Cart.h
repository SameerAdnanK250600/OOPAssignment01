//
// Created by Assistant on 18/04/2026.
//

#ifndef OOPASSIGNMENT01_CART_H
#define OOPASSIGNMENT01_CART_H

#include "../pages/sub/Listing.h"
#include <vector>

class Cart {
    Listing* items;
    int count;
    int capacity;

    void resize() {
        capacity *= 2;
        Listing* newItems = new Listing[capacity];
        for (int i = 0; i < count; i++) newItems[i] = items[i];
        delete[] items;
        items = newItems;
    }

public:
    Cart() : count(0), capacity(2) {
        items = new Listing[capacity];
    }
    ~Cart() { delete[] items; }

    int getCount() const { return count; }
    Listing getItem(int idx) const { return items[idx]; }

    // OOP Concept: Operator Overloading
    // 11. Overload + to add a listing to the cart
    Cart& operator+(const Listing& listing) {
        if (count >= capacity) resize();
        items[count++] = listing;
        return *this;
    }

    // 12. Overload - to remove the last item
    Cart& operator-(int) {
        if (count > 0) count--;
        return *this;
    }

    // OOP Concept: Friend Class
    // 13. Friend class Admin to allow admin to inspect cart
    friend class Admin;
};

#endif //OOPASSIGNMENT01_CART_H
