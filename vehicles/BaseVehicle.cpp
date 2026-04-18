//
// Created by Assistant on 18/04/2026.
//

#include "BaseVehicle.h"

ostream& operator<<(ostream& os, const BaseVehicle& v) {
    os << v.year << " " << v.brand << " " << v.model;
    return os;
}
