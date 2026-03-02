//
// Created by Sameer on 28/02/2026.
//

#include "ListingsPage.h"

void ListingsPage::addListing(const Listing& listing) {
    if (listingsCount >= size) {
        resize();
    }
    listings[listingsCount++] = listing;
}

void ListingsPage::display() {
    cout << "--- Listings ---" << endl;
    for (int i = 0; i < listingsCount; i++) {
        cout << "Listing Type ";
        listings[i].getType() == Listing::Type::Vehicle ? cout << "Vehicle" : cout << "Part";
        cout << endl;
        cout << "Listing Name: " << listings[i].getName() << endl;
        cout << "Listing Price: " << listings[i].getPrice() << endl;
    }
}

void ListingsPage::removeListing(int index) {
    if (index < 0 || index >= listingsCount) {
        cout << "Invalid listing index." << endl;
        return;
    }
    for (int i = index; i < listingsCount - 1; i++) {
        listings[i] = listings[i + 1];
    }
    listingsCount--;
    cout << "Listing removed." << endl;
}

Listing ListingsPage::getListing(int index) const {
    if (index < 0 || index >= listingsCount) {
        cout << "Invalid index." << endl;
        return Listing();
    }
    return listings[index];
}

int ListingsPage::getListingsCount() const { return listingsCount; }

void ListingsPage::resize() {
    size*=2;

    Listing* newListings = new Listing[size];

    for (int i = 0; i < listingsCount; i++) {
        newListings[i] = listings[i];
    }

    delete[] listings;
    listings = newListings;
}