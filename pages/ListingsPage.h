//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_LISTINGSPAGE_H
#define OOPASSIGNMENT01_LISTINGSPAGE_H
#include "AbstractPage.h"
#include "sub/Listing.h"


class ListingsPage : public AbstractPage {
    int size;
    int listingsCount;
    Listing* listings;
public:
    ListingsPage(string pageName) : AbstractPage(pageName) {
        size=2;
        listings = new Listing[size];
        listingsCount = 0;
    }
    void addListing(const Listing& listing);
    void display() override;

    void removeListing(int index);

    Listing getListing(int index) const;

    int getListingsCount() const;
private:
    void resize();
};


#endif //OOPASSIGNMENT01_LISTINGSPAGE_H