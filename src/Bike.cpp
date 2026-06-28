#include "Bike.h"

Bike::Bike(const std::string& licensePlate)
    : Vehicle(licensePlate, VehicleType::BIKE) {}

std::string Bike::getTypeName() const {
    return "Bike";
}
