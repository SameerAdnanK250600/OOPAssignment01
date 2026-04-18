//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
//

#include "Buyer.h"

void Buyer::addToCart(const Listing& listing)  {
    // OOP Concept: Operator Overloading Usage
    cart = cart + listing; 
    cout << "'" << listing.getName() << "' added to cart using overloaded + operator." << endl;
}

void Buyer::viewCart() const  {
    if (cart.getCount() == 0) {
        cout << "Your cart is currently empty." << endl;
        return;
    }
    cout << "--- Your Cart ---" << endl;
    for (int i = 0; i < cart.getCount(); i++) {
        Listing item = cart.getItem(i);
        cout << i + 1 << ". " << item.getName()
             << " | Price: $" << item.getPrice() << endl;
    }
}

void Buyer::checkout()  {
    if (cart.getCount() == 0) {
        cout << "Nothing in cart to checkout." << endl;
        return;
    }
    cout << "--- Checkout Process ---" << endl;
    double total = 0;
    for (int i = 0; i < cart.getCount(); i++) {
        total = total + cart.getItem(i).getPrice();
        cout << "- " << cart.getItem(i).getName() << endl;
    }
    cout << "Total Amount: $" << total << endl;
    
    if (balance >= total) {
        balance -= total;
        // Clear cart using overloaded - operator (postfix decrement dummy or just manual for now)
        while(cart.getCount() > 0) cart = cart - 0; 
        cout << "Purchase successful! Your new balance: $" << balance << endl;
    } else {
        cout << "Insufficient balance. Please deposit funds." << endl;
    }
}