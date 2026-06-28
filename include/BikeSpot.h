#ifndef BIKE_SPOT_H
#define BIKE_SPOT_H

#include "ParkingSpot.h"

class BikeSpot : public ParkingSpot {
public:
    BikeSpot(int spotId);
    bool canFit(VehicleType vehicleType) const override;
};

#endif
