#ifndef COMPACT_SPOT_H
#define COMPACT_SPOT_H

#include "ParkingSpot.h"

class CompactSpot : public ParkingSpot {
public:
    CompactSpot(int spotId);
    bool canFit(VehicleType vehicleType) const override;
};

#endif
