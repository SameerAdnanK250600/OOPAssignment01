//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_HOMEPAGE_H
#define OOPASSIGNMENT01_HOMEPAGE_H
#include "AbstractPage.h"


class HomePage : public AbstractPage {
public:
    HomePage(const string &pageName) : AbstractPage(pageName) {}
    void display() override;
};


#endif //OOPASSIGNMENT01_HOMEPAGE_H