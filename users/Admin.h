//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_ADMIN_H
#define OOPASSIGNMENT01_ADMIN_H

#include "AbstractUser.h"
#include "../pages/sub/Listing.h"
#include "../pages/ListingsPage.h"

class Admin : public AbstractUser {
    ListingsPage* listingsPage;

public:
    Admin(const string& username, const string& password, ListingsPage* listingsPage)
        : AbstractUser(username, password), listingsPage(listingsPage) {}

    void addListing(const Listing& listing);
    void deleteListing(int index);
    void buyListing(const Listing& listing) const;
};

#endif //OOPASSIGNMENT01_ADMIN_H