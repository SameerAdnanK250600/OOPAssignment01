//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - BaseUser inherits from AbstractUser.
//

#ifndef OOPASSIGNMENT01_BASEUSER_H
#define OOPASSIGNMENT01_BASEUSER_H

#include "AbstractUser.h"

class BaseUser : public AbstractUser {
protected:
    string username;
    string password;

public:
    BaseUser(string u, string p) : username(u), password(p) {}

    string getUserName() const override { return username; }
    string getPassword() const override { return password; }

    // OOP Concept: Operator Overloading
    // 8. Overload == to compare users by username
    bool operator==(const BaseUser& other) const {
        return username == other.username;
    }

    // 9. Overload != to compare users by username
    bool operator!=(const BaseUser& other) const {
        return !(*this == other);
    }

    // OOP Concept: Friend Function
    // 10. Overload << for easy printing of user profiles
    friend ostream& operator<<(ostream& os, const BaseUser& user);
    
    // 11. Overload >> for user input (e.g. registration) - global scope
    friend istream& operator>>(istream& is, BaseUser& user);
};

#endif //OOPASSIGNMENT01_BASEUSER_H
