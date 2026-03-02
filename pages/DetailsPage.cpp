//
// Created by Sameer on 28/02/2026.
//

#include "DetailsPage.h"

void DetailsPage::display() {
    cout << "--- Product Details ---" << endl;
    cout << endl;
    cout << "Product Name: " << listing.getName() << endl;
    cout << "Price: " << listing.getPrice() << endl;
    cout << "Description: " << listing.getDesc();
    cout << "Type: ";
    listing.getType() == Listing::Type::Vehicle ? cout << "Vehicle" : cout << "Part";
    cout << endl;
}