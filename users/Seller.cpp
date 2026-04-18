//
//

#include "Seller.h"

void Seller::postListing(const Listing& listing) {
    if (listingsPage) {
        listingsPage->addListing(listing);
        cout << "[Seller] Posted listing: " << listing.getName() << " for $" << listing.getPrice() << endl;
    }
}
