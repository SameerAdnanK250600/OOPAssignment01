//
//

#include "BaseVehicle.h"

ostream& operator<<(ostream& os, const BaseVehicle& v) {
    os << v.year << " " << v.brand << " " << v.model;
    return os;
}
