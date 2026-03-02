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
    AbstractUser(const string& username, const string& password)
        : username(username), password(password) {}

    virtual string getUserName() const { return username; }
    virtual string getPassword() const { return password; }

    virtual void login() {}
};

#endif //OOPASSIGNMENT01_ABSTRACTUSER_H