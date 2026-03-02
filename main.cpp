#include <iostream>
#include "Session.h"
using namespace std;

// Login credentials:
// admin   / admin123
// seller  / seller123
// buyer   / buyer123

void printMenu(const Session& session) {
    cout << endl << "--- Menu ---" << endl;
    cout << "Logged in as: " << session.getCurrentUserName() << endl << endl;

    if (!session.isLoggedIn()) {
        cout << "1. Browse Listings" << endl;
        cout << "2. Login" << endl;
        cout << "0. Exit" << endl;
    } else {
        cout << "1. Browse Listings" << endl;
        cout << "2. View Listing Details" << endl;
        cout << "3. Buy a Listing" << endl;
        cout << "4. Post a Listing" << endl;
        cout << "5. Delete a Listing" << endl;
        cout << "6. View Cart" << endl;
        cout << "7. Checkout" << endl;
        cout << "8. Logout" << endl;
        cout << "0. Exit" << endl;
    }
    cout << endl << "Enter choice: ";
}

int main() {
    Session session;

    int choice = -1;

    while (choice != 0) {
        printMenu(session);
        cin >> choice;
        cin.ignore();

        if (!session.isLoggedIn()) {
            if (choice == 1) {
                session.browseListings();
            } else if (choice == 2) {
                string username, password;
                cout << "Enter username: ";
                getline(cin, username);
                cout << "Enter password: ";
                getline(cin, password);
                session.login(username, password);
            } else if (choice != 0) {
                cout << "Please login first." << endl;
            }
            continue;
        }

        switch (choice) {
            case 1:
                session.browseListings();
                break;

            case 2: {
                session.browseListings();
                cout << "Enter index: ";
                int idx; cin >> idx; cin.ignore();
                session.viewListingDetails(idx);
                break;
            }

            case 3: {
                session.browseListings();
                cout << "Enter index: ";
                int idx; cin >> idx; cin.ignore();
                session.buyListing(idx);
                break;
            }

            case 4: {
                string name, desc;
                double price;
                int typeChoice;

                cout << "Name: ";                          getline(cin, name);
                cout << "Price: ";                         cin >> price; cin.ignore();
                cout << "Description: ";                   getline(cin, desc);
                cout << "Type (1 = Vehicle, 2 = Part): ";  cin >> typeChoice; cin.ignore();

                Listing::Type type = (typeChoice == 1)
                    ? Listing::Type::Vehicle
                    : Listing::Type::Part;

                session.postListing(name, price, desc, type);
                break;
            }

            case 5: {
                session.browseListings();
                cout << "Enter index to delete: ";
                int idx; cin >> idx; cin.ignore();
                session.deleteListing(idx);
                break;
            }

            case 6:
                session.viewCart();
                break;

            case 7:
                session.checkout();
                break;

            case 8:
                session.logout();
                break;

            case 0:
                break;

            default:
                cout << "Invalid option." << endl;
        }
    }

    cout << "Goodbye!" << endl;
    return 0;
}