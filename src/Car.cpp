#include "Car.h"

Car::Car(const std::string& licensePlate)
    : Vehicle(licensePlate, VehicleType::CAR) {}

std::string Car::getTypeName() const {
    return "Car";
}
