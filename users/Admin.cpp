//
// Created by Sameer on 28/02/2026.
//

#include "Admin.h"

void Admin::addListing(const Listing &listing)  {
    listingsPage->addListing(listing);
    cout << "[Admin] Listing '" << listing.getName() << "' added." << endl;
}

void Admin::deleteListing(int index) {
    listingsPage->removeListing(index);
    cout << "[Admin] Listing at index " << index << " removed." << endl;
}

void Admin::buyListing(const Listing &listing) const {
    // Admin can buy directly — no cart needed
    cout << "[Admin] Purchased '" << listing.getName()
         << "' for " << listing.getPrice() << endl;
}