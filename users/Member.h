//
// Created by Assistant on 18/04/2026.
// OOP Concept: Inheritance - Member inherits from BaseUser.
//

#ifndef OOPASSIGNMENT01_MEMBER_H
#define OOPASSIGNMENT01_MEMBER_H

#include "BaseUser.h"

class Member : public BaseUser {
protected:
    double balance;

public:
    Member(string u, string p, double b = 0.0) : BaseUser(u, p), balance(b) {}

    double getBalance() const { return balance; }
    void setBalance(double b) { balance = b; }

    void deposit(double amount) { balance += amount; }
    
    // Virtual function for specialization
    virtual void displayProfile() const override {
        cout << "[Member Profile] Username: " << username << ", Balance: $" << balance << endl;
    }
};

#endif //OOPASSIGNMENT01_MEMBER_H
