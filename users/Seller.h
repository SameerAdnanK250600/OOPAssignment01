//
//

#ifndef OOPASSIGNMENT01_SELLER_H
#define OOPASSIGNMENT01_SELLER_H

#include "Member.h"
#include "../pages/ListingsPage.h"

class Seller : public Member {
    ListingsPage* listingsPage;

public:
    Seller(const string& username, const string& password, ListingsPage* lp)
        : Member(username, password), listingsPage(lp) {}

    void displayProfile() const override {
        cout << "[Seller Profile] Username: " << username << ", Balance: " << balance 
             << " (Authorized Vendor)" << endl;
    }

    void postListing(const Listing& listing);
};

#endif //OOPASSIGNMENT01_SELLER_H