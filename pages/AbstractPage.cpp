//
// Created by Sameer on 28/02/2026.
//

#include "AbstractPage.h"

string AbstractPage::getPageName() {
    return pageName;
}

void AbstractPage::display() {
    return;
}

bool AbstractPage::isSignedIn() {
    return signedIn;
}

void AbstractPage::setSignedIn(bool val) {
    signedIn = val;
}
