#include "SpotFactory.h"
#include "CompactSpot.h"
#include "LargeSpot.h"
#include "BikeSpot.h"

std::unique_ptr<ParkingSpot> SpotFactory::createSpot(SpotType type, int spotId) {
    switch (type) {
        case SpotType::COMPACT:
            return std::make_unique<CompactSpot>(spotId);
        case SpotType::LARGE:
            return std::make_unique<LargeSpot>(spotId);
        case SpotType::BIKE_SPOT:
            return std::make_unique<BikeSpot>(spotId);
        default:
            return nullptr;
    }
}
