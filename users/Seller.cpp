//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
//

#include "Seller.h"

void Seller::postListing(const Listing& listing) {
    if (listingsPage) {
        listingsPage->addListing(listing);
        cout << "[Seller] Posted listing: " << listing.getName() << " for $" << listing.getPrice() << endl;
    }
}
