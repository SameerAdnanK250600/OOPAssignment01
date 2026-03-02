//
// Created by Sameer on 28/02/2026.
//

#include "Seller.h"

void Seller::postListing(const Listing &listing) const {
    listingsPage->addListing(listing);
    cout << "Listing '" << listing.getName() << "' posted successfully." << endl;
}
