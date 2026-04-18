cmake_minimum_required(VERSION 4.0)
project(OOPAssignment01)

set(CMAKE_CXX_STANDARD 20)

add_executable(OOPAssignment01 main.cpp
        users/AbstractUser.cpp
        users/AbstractUser.h
        users/BaseUser.cpp
        users/BaseUser.h
        users/Member.h
        users/Cart.h
        users/Admin.cpp
        users/Admin.h
        users/Buyer.cpp
        users/Buyer.h
        users/Seller.cpp
        users/Seller.h
        vehicles/AbstractVehicle.h
        vehicles/BaseVehicle.cpp
        vehicles/BaseVehicle.h
        vehicles/Car.h
        vehicles/Sedan.h
        vehicles/SUV.h
        vehicles/Bike.h
        vehicles/Motorcycle.h
        vehicles/Scooter.h
        vehicles/Truck.h
        vehicles/CargoTruck.h
        models/AbstractListing.cpp
        models/AbstractListing.h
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
