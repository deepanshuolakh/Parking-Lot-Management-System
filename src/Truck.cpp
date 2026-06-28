#include "Truck.h"

Truck::Truck(const std::string& licensePlate)
    : Vehicle(licensePlate, VehicleType::TRUCK) {}

std::string Truck::getTypeName() const {
    return "Truck";
}
