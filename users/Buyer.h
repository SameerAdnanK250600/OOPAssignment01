//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
//

#ifndef OOPASSIGNMENT01_BUYER_H
#define OOPASSIGNMENT01_BUYER_H

#include "Member.h"
#include "Cart.h"

class Buyer : public Member {
    Cart cart;

public:
    Buyer(const string& username, const string& password)
        : Member(username, password) {}

    void displayProfile() const override {
        cout << "[Buyer Profile] Username: " << username << ", Balance: " << balance 
             << ", Items in Cart: " << cart.getCount() << endl;
    }

    void addToCart(const Listing& listing);
    void viewCart() const;
    void checkout();
};

#endif //OOPASSIGNMENT01_BUYER_H