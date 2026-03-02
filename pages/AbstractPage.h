//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_ABSTRACTPAGE_H
#define OOPASSIGNMENT01_ABSTRACTPAGE_H

#include <iostream>
using namespace std;

class AbstractPage {
    string pageName;
    bool signedIn;

public:
    virtual ~AbstractPage() = default;

    explicit AbstractPage(const string& pageName)
        : pageName(pageName), signedIn(false) {}

    string getPageName() const { return pageName; }
    virtual void display() = 0;
    virtual bool isSignedIn() const { return signedIn; }
    virtual void setSignedIn(bool val)  { signedIn = val; }
};

#endif //OOPASSIGNMENT01_ABSTRACTPAGE_H