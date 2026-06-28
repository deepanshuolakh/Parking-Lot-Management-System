#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
public:
    Car(const std::string& licensePlate);
    std::string getTypeName() const override;
};

#endif
