#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

enum class VehicleType {
    CAR,
    BIKE,
    TRUCK
};

class Vehicle {
protected:
    std::string licensePlate;
    VehicleType type;

public:
    Vehicle(const std::string& licensePlate, VehicleType type);
    virtual ~Vehicle() = default;

    std::string getLicensePlate() const;
    VehicleType getType() const;
    virtual std::string getTypeName() const = 0;
};

#endif
