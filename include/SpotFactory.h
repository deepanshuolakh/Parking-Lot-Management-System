#ifndef SPOT_FACTORY_H
#define SPOT_FACTORY_H

#include <memory>
#include "ParkingSpot.h"

class SpotFactory {
public:
    static std::unique_ptr<ParkingSpot> createSpot(SpotType type, int spotId);
};

#endif
