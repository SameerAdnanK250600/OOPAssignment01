//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
//

#ifndef OOPASSIGNMENT01_ADMIN_H
#define OOPASSIGNMENT01_ADMIN_H

#include "BaseUser.h"
#include "../pages/ListingsPage.h"

class Admin : public BaseUser {
    ListingsPage* listingsPage;
public:
    Admin(const string& username, const string& password, ListingsPage* lp)
        : BaseUser(username, password), listingsPage(lp) {}

    void displayProfile() const override {
        cout << "[Admin Profile] Username: " << username << " (System Administrator)" << endl;
    }

    void addListing(const Listing& listing);
    void deleteListing(int index);
    void buyListing(const Listing& listing) const;
};

#endif //OOPASSIGNMENT01_ADMIN_H