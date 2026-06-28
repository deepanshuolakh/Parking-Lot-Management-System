#ifndef PARKING_SPOT_H
#define PARKING_SPOT_H

#include <string>
#include "Vehicle.h"

enum class SpotType {
    COMPACT,
    LARGE,
    BIKE_SPOT
};

class ParkingSpot {
protected:
    int spotId;
    bool occupied;
    SpotType type;

public:
    ParkingSpot(int spotId, SpotType type);
    virtual ~ParkingSpot() = default;

    int getSpotId() const;
    bool isOccupied() const;
    void setOccupied(bool status);
    SpotType getType() const;
    virtual bool canFit(VehicleType vehicleType) const = 0;
};

#endif
