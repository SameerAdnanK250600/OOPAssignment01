//
// Created by Sameer on 28/02/2026.
//

#include "AbstractPage.h"

string AbstractPage::getPageName() const { return pageName; }

void AbstractPage::display() {
}

bool AbstractPage::isSignedIn() const { return signedIn; }

void AbstractPage::setSignedIn(const bool val) { signedIn = val; }