//
// Created by Sameer on 28/02/2026.
//

#ifndef OOPASSIGNMENT01_SESSION_H
#define OOPASSIGNMENT01_SESSION_H

#include "users/AbstractUser.h"
#include "users/Admin.h"
#include "users/Buyer.h"
#include "users/Seller.h"
#include "pages/AbstractPage.h"
#include "pages/HomePage.h"
#include "pages/LoginPage.h"
#include "pages/ListingsPage.h"
#include "pages/DetailsPage.h"

class Session {
    AbstractUser* currentUser;
    AbstractPage** pages;
    AbstractPage* activePage;
    int pageCount;
    int pageSize;

    ListingsPage* listingsPage;

    void resizePages();
    void addPage(AbstractPage* page);
    AbstractPage* findPage(const string& name) const;
    void addListings();

public:
    Session() : currentUser(nullptr), activePage(nullptr), pageCount(0), pageSize(4) {
        pages = new AbstractPage*[pageSize];

        listingsPage = new ListingsPage("Listings");

        addPage(new HomePage("Home"));
        addPage(new LoginPage("Login"));
        addPage(listingsPage);

        navigateTo("Home");

        addListings();
    }

    ~Session() {
        for (int i = 0; i < pageCount; i++)
            delete pages[i];
        delete[] pages;
        delete currentUser;
    }

    void navigateTo(const string& pageName);
    bool login(const string& username, const string& password);
    void logout();
    void browseListings();
    void viewListingDetails(int index) const;
    void postListing(const string& name, double price,
                     const string& desc, Listing::Type type,
                     AbstractVehicle* vehicleData = nullptr) const;
    void deleteListing(int index) const;
    void buyListing(int index) const;
    void checkout() const;
    void viewCart() const;
    bool isLoggedIn() const;
    string getCurrentUserName() const;
};

#endif //OOPASSIGNMENT01_SESSION_H