#include <iostream>

#include "pages/HomePage.h"
#include "pages/LoginPage.h"

using namespace std;

int main(){
    HomePage home = HomePage("home");
    LoginPage login = LoginPage("login");

    home.display();
    login.display();

    return 0;
}