//
// Created by Sameer on 28/02/2026.
// Refactored by Assistant on 18/04/2026.
// OOP Concept: Abstraction - Pure virtual functions
//

#ifndef OOPASSIGNMENT01_ABSTRACTUSER_H
#define OOPASSIGNMENT01_ABSTRACTUSER_H

#include <iostream>
#include <string>

using namespace std;

class AbstractUser {
public:
    virtual ~AbstractUser() = default;

    // OOP Concept: Abstraction - Pure Virtual Functions
    virtual string getUserName() const = 0;
    virtual string getPassword() const = 0;
    virtual void displayProfile() const = 0;

    // OOP Concept: Friend Class
    // 7. Friend class Session to allow management of user state
    friend class Session;
};

#endif //OOPASSIGNMENT01_ABSTRACTUSER_H