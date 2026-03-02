//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_BUYER_H
#define OOPASSIGNMENT01_BUYER_H

#include "AbstractUser.h"
#include "../pages/sub/Listing.h"

class Buyer : public AbstractUser {
    Listing* cart;
    int cartCount;
    int cartSize;

    void resizeCart();
public:
    Buyer(const string& username, const string& password)
        : AbstractUser(username, password), cartCount(0), cartSize(2) {
        cart = new Listing[cartSize];
    }

    ~Buyer() override { delete[] cart; }

    void addToCart(const Listing& listing);

    void viewCart() const;

    void checkout();
};

#endif //OOPASSIGNMENT01_BUYER_H