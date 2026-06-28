#include "LargeSpot.h"

LargeSpot::LargeSpot(int spotId)
    : ParkingSpot(spotId, SpotType::LARGE) {}

bool LargeSpot::canFit(VehicleType vehicleType) const {
    return vehicleType == VehicleType::TRUCK || vehicleType == VehicleType::CAR;
}
