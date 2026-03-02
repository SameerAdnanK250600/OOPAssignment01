//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_SELLER_H
#define OOPASSIGNMENT01_SELLER_H

#include "AbstractUser.h"
#include "../pages/sub/Listing.h"
#include "../pages/ListingsPage.h"

class Seller : public AbstractUser {
    ListingsPage* listingsPage;

public:
    Seller(const string& username, const string& password, ListingsPage* listingsPage)
        : AbstractUser(username, password), listingsPage(listingsPage) {}

    void postListing(const Listing& listing) const;
};

#endif //OOPASSIGNMENT01_SELLER_H