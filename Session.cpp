#include "Session.h"
#include "vehicles/Sedan.h"
#include "vehicles/SUV.h"
#include "vehicles/Motorcycle.h"
#include "vehicles/Scooter.h"
#include "vehicles/CargoTruck.h"

void Session::resizePages() {
    pageSize *= 2;
    AbstractPage** newPages = new AbstractPage*[pageSize];
    for (int i = 0; i < pageCount; i++)
        newPages[i] = pages[i];
    delete[] pages;
    pages = newPages;
}

void Session::addPage(AbstractPage* page) {
    if (pageCount >= pageSize) resizePages();
    pages[pageCount++] = page;
}

AbstractPage* Session::findPage(const string& name) const {
    for (int i = 0; i < pageCount; i++)
        if (pages[i]->getPageName() == name)
            return pages[i];
    return nullptr;
}

void Session::addListings() {
    // Adding polymorphic vehicles to listings
    listingsPage->addListing(Listing("Toyota Corolla Premium", 2800000, "Elegant sedan, silver color.", Listing::Type::Vehicle, 
        new Sedan("Toyota", "Corolla", 2020, 4, true)));
    
    listingsPage->addListing(Listing("Honda Civic RS", 3500000, "Sporty feeling, red color.", Listing::Type::Vehicle, 
        new Sedan("Honda", "Civic", 2022, 4, true)));

    listingsPage->addListing(Listing("Toyota Fortuner", 8500000, "Powerful 4x4 for offroading.", Listing::Type::Vehicle, 
        new SUV("Toyota", "Fortuner", 2021, 5, true)));

    listingsPage->addListing(Listing("Heavy Duty Carrier", 4500000, "Commercial cargo truck.", Listing::Type::Vehicle, 
        new CargoTruck("Isuzu", "N-Series", 2019, 5.0, "Furniture")));

    listingsPage->addListing(Listing("Yamaha R6", 1200000, "Sports motorcycle, high performance.", Listing::Type::Vehicle, 
        new Motorcycle("Yamaha", "R6", 2018, 600, "Twin-Spar")));

    listingsPage->addListing(Listing("Honda Dio", 150000, "Fuel efficient scooter.", Listing::Type::Vehicle, 
        new Scooter("Honda", "Dio", 2021, 110, true)));

    listingsPage->addListing(Listing("Alloy Wheels (Set)", 45000,   "17 inch, fits most sedans.", Listing::Type::Part));
}

void Session::navigateTo(const string& pageName) {
    AbstractPage* target = findPage(pageName);
    if (!target) {
        cout << "Page '" << pageName << "' not found." << endl;
        return;
    }
    activePage = target;
    activePage->display();
}

bool Session::login(const string& username, const string& password) {
    navigateTo("Login");

    delete currentUser;
    currentUser = nullptr;

    AbstractUser* candidate = nullptr;
    if (username == "admin")
        candidate = new Admin(username, password, listingsPage);
    else if (username == "seller")
        candidate = new Seller(username, password, listingsPage);
    else
        candidate = new Buyer(username, password);

    LoginPage* loginPage = dynamic_cast<LoginPage*>(findPage("Login"));
    if (loginPage && loginPage->logInAccount(candidate)) {
        currentUser = candidate;
        for (int i = 0; i < pageCount; i++)
            pages[i]->setSignedIn(true);
        navigateTo("Home");
        return true;
    }

    delete candidate;
    return false;
}

void Session::logout() {
    delete currentUser;
    currentUser = nullptr;
    for (int i = 0; i < pageCount; i++)
        pages[i]->setSignedIn(false);
    cout << "Logged out successfully." << endl;
    navigateTo("Home");
}

void Session::browseListings() {
    navigateTo("Listings");
}

void Session::viewListingDetails(int index) const {
    Listing listing = listingsPage->getListing(index);
    DetailsPage details("Details", listing);
    details.display();
}

void Session::postListing(const string& name, double price,
                             const string& desc, const Listing::Type type,
                             AbstractVehicle* vehicleData) const {
    if (!currentUser) {
        cout << "You must be logged in to post a listing." << endl;
        return;
    }
    Listing listing(name, price, desc, type, vehicleData);

    if (auto* seller = dynamic_cast<Seller*>(currentUser)) {
        seller->postListing(listing);
    } else if (auto* admin = dynamic_cast<Admin*>(currentUser)) {
        admin->addListing(listing);
    } else {
        cout << "You do not have permission to post listings." << endl;
    }
}

void Session::deleteListing(int index) const {
    if (auto* admin = dynamic_cast<Admin*>(currentUser)) {
        admin->deleteListing(index);
    } else {
        cout << "Only admins can delete listings." << endl;
    }
}

void Session::buyListing(int index) const {
    if (!currentUser) {
        cout << "You must be logged in to buy." << endl;
        return;
    }
    Listing listing = listingsPage->getListing(index);

    if (auto* buyer = dynamic_cast<Buyer*>(currentUser)) {
        buyer->addToCart(listing);
    } else if (auto* admin = dynamic_cast<Admin*>(currentUser)) {
        admin->buyListing(listing);
    } else {
        cout << "Sellers cannot buy listings." << endl;
    }
}

void Session::checkout() const {
    if (auto* buyer = dynamic_cast<Buyer*>(currentUser)) {
        buyer->checkout();
    } else {
        cout << "Only buyers have a cart to checkout." << endl;
    }
}

void Session::viewCart() const {
    if (auto* buyer = dynamic_cast<Buyer*>(currentUser)) {
        buyer->viewCart();
    } else {
        cout << "Only buyers have a cart." << endl;
    }
}

bool Session::isLoggedIn() const { return currentUser != nullptr; }

string Session::getCurrentUserName() const {
    return currentUser ? currentUser->getUserName() : "Guest";
}