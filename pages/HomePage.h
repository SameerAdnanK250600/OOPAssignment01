//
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