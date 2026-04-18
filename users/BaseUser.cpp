//
// Created by Assistant on 18/04/2026.
//

#include "BaseUser.h"

ostream& operator<<(ostream& os, const BaseUser& user) {
    os << "User: " << user.username;
    return os;
}

istream& operator>>(istream& is, BaseUser& user) {
    cout << "Enter username: ";
    is >> user.username;
    cout << "Enter password: ";
    is >> user.password;
    return is;
}
