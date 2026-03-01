//
// Created by Sameer on 28/02/2026.
//

#include "LoginPage.h"

void LoginPage::display() {
    cout << "Sign into your account..." << endl;
    cout << "Enter your username and your password:" << endl;
}

bool LoginPage::logInAccount(AbstractUser* user) {
    if (user->getUserName() == "admin") {
        if (user->getPassword() == "admin123") {
            cout << "Login Successful!" << endl;
            return true;
        }
        cout << "Invalid Password!" << endl;
        return false;
    }
    if (user->getUserName() == "buyer") {
        if (user->getPassword() == "buyer123") {
            cout << "Login Successful!" << endl;
            return true;
        }
        cout << "Invalid Password!" << endl;
        return false;
    }
    if (user->getUserName() == "seller") {
        if (user->getPassword() == "seller123") {
            cout << "Login Successful!" << endl;
            return true;
        }
        cout << "Invalid Password!" << endl;
        return false;
    }
    cout << "Invalid username or password." << endl;
    return false;
}
