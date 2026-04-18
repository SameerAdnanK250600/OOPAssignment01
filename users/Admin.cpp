//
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