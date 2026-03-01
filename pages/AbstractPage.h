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

    AbstractPage(string pageName) : pageName(pageName) {
        signedIn = false;
    }
    string getPageName();
    virtual void display();
    virtual bool isSignedIn();
    virtual void setSignedIn(bool val);
};


#endif //OOPASSIGNMENT01_ABSTRACTPAGE_H