//
// Created by Sameer on 28/02/2026.
//

#include "Buyer.h"

void Buyer::addToCart(const Listing& listing)  {
    if (cartCount >= cartSize) resizeCart();
    cart[cartCount++] = listing;
    cout << "'" << listing.getName() << "' added to cart." << endl;
}

void Buyer::viewCart() const  {
    if (cartCount == 0) {
        cout << "Your cart is empty." << endl;
        return;
    }
    cout << "--- Your Cart ---" << endl;
    for (int i = 0; i < cartCount; i++) {
        cout << i + 1 << ". " << cart[i].getName()
             << " | Price: " << cart[i].getPrice() << endl;
    }
}

void Buyer::checkout()  {
    if (cartCount == 0) {
        cout << "Nothing to checkout." << endl;
        return;
    }
    cout << "--- Checkout ---" << endl;
    double total = 0;
    for (int i = 0; i < cartCount; i++) {
        total += cart[i].getPrice();
        cout << cart[i].getName() << " - " << cart[i].getPrice() << endl;
    }
    cout << "Total: " << total << endl;
    cartCount = 0;
    cout << "Purchase successful!" << endl;
}

void Buyer::resizeCart() {
    cartSize *= 2;
    Listing* newCart = new Listing[cartSize];
    for (int i = 0; i < cartCount; i++)
        newCart[i] = cart[i];
    delete[] cart;
    cart = newCart;
}