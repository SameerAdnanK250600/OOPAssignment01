//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
//

#include "Admin.h"

void Admin::addListing(const Listing &listing)  {
    listingsPage->addListing(listing);
    cout << "[Admin] Listing '" << listing.getName() << "' added to the marketplace." << endl;
}

void Admin::deleteListing(int index) {
    listingsPage->removeListing(index);
    cout << "[Admin] Listing at index " << index << " removed." << endl;
}

void Admin::buyListing(const Listing &listing) const {
    cout << "[Admin Override] Instant purchase of '" << listing.getName()
         << "' confirmed." << endl;
}