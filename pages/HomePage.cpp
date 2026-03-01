//
// Created by Sameer on 28/02/2026.
//

#include "HomePage.h"

void HomePage::display() {
    cout << "--- PakWheels ---" << endl;
    cout << endl;

    cout << "Find used cars in Pakistan" << endl;
    cout << "With thousands of cars, we have just the right one for you" << endl;
    cout << endl;

    cout << "Type 'Sign in' to Sign in" << endl;
    cout << "or type 'Search' to search for a Listing!" << endl;

    if (isSignedIn()) {
        //TODO: CHECK USER TYPE
        cout << "would you like to post an ad for your vehicle";
    }
}