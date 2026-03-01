//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_ABSTRACTUSER_H
#define OOPASSIGNMENT01_ABSTRACTUSER_H

#include <iostream>
using namespace std;

class AbstractUser {
    string username;
    string password;
public:
    virtual ~AbstractUser() = default;

    AbstractUser() = default;
    virtual void login() {}
    virtual string getUserName();
    virtual string getPassword();
};


#endif //OOPASSIGNMENT01_ABSTRACTUSER_H