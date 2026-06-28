#include "ParkingSpot.h"

ParkingSpot::ParkingSpot(int spotId, SpotType type)
    : spotId(spotId), occupied(false), type(type) {}

int ParkingSpot::getSpotId() const {
    return spotId;
}

bool ParkingSpot::isOccupied() const {
    return occupied;
}

void ParkingSpot::setOccupied(bool status) {
    occupied = status;
}

SpotType ParkingSpot::getType() const {
    return type;
}
