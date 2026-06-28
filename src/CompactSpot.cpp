#include "CompactSpot.h"

CompactSpot::CompactSpot(int spotId)
    : ParkingSpot(spotId, SpotType::COMPACT) {}

bool CompactSpot::canFit(VehicleType vehicleType) const {
    return vehicleType == VehicleType::CAR;
}
