//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_LOGINPAGE_H
#define OOPASSIGNMENT01_LOGINPAGE_H
#include "AbstractPage.h"
#include "../users/AbstractUser.h"

#include <iostream>
using namespace std;

class LoginPage : public AbstractPage {
public:
    LoginPage(const string &pageName) : AbstractPage(pageName) {}
    void display() override;
    bool logInAccount(AbstractUser* user);    //returns false if failed to log in, else returns true
};


#endif //OOPASSIGNMENT01_LOGINPAGE_H