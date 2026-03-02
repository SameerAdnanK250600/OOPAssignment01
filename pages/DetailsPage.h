//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_DETAILSPAGE_H
#define OOPASSIGNMENT01_DETAILSPAGE_H
#include "AbstractPage.h"
#include "sub/Listing.h"


class DetailsPage : public AbstractPage {
    Listing listing;
public:
    DetailsPage(string pageName, Listing listing) : AbstractPage(pageName) {
        this->listing = listing;
    }
    void display() override;
};


#endif //OOPASSIGNMENT01_DETAILSPAGE_H