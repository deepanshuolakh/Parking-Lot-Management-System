#ifndef BIKE_H
#define BIKE_H

#include "Vehicle.h"

class Bike : public Vehicle {
public:
    Bike(const std::string& licensePlate);
    std::string getTypeName() const override;
};

#endif
