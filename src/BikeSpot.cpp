#include "BikeSpot.h"

BikeSpot::BikeSpot(int spotId)
    : ParkingSpot(spotId, SpotType::BIKE_SPOT) {}

bool BikeSpot::canFit(VehicleType vehicleType) const {
    return vehicleType == VehicleType::BIKE;
}
