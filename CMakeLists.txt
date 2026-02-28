cmake_minimum_required(VERSION 4.0)
project(OOPAssignment01)

set(CMAKE_CXX_STANDARD 20)

add_executable(OOPAssignment01 main.cpp
        users/AbstractUser.cpp
        users/AbstractUser.h
        users/Admin.cpp
        users/Admin.h
        users/Buyer.cpp
        users/Buyer.h
        users/Seller.cpp
        users/Seller.h
        Session.cpp
        Session.h
        pages/sub/Listing.cpp
        pages/sub/Listing.h
        pages/AbstractPage.cpp
        pages/AbstractPage.h
        pages/HomePage.cpp
        pages/HomePage.h
        pages/LoginPage.cpp
        pages/LoginPage.h
        pages/ListingsPage.cpp
        pages/ListingsPage.h
        pages/DetailsPage.cpp
        pages/DetailsPage.h)
