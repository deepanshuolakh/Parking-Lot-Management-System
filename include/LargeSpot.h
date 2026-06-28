#ifndef LARGE_SPOT_H
#define LARGE_SPOT_H

#include "ParkingSpot.h"

class LargeSpot : public ParkingSpot {
public:
    LargeSpot(int spotId);
    bool canFit(VehicleType vehicleType) const override;
};

#endif
