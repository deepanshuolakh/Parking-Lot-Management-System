#ifndef PARKING_LOT_H
#define PARKING_LOT_H

#include <vector>
#include <memory>
#include <unordered_map>
#include "ParkingSpot.h"
#include "Vehicle.h"
#include "PricingStrategy.h"
#include "Ticket.h"

struct VehicleTypeHash {
    std::size_t operator()(VehicleType type) const {
        return static_cast<std::size_t>(type);
    }
};

class ParkingLot {
private:
    std::vector<std::unique_ptr<ParkingSpot>> spots;
    std::unordered_map<std::string, Ticket> activeTickets;
    std::unordered_map<VehicleType, std::shared_ptr<PricingStrategy>, VehicleTypeHash> pricingMap;

    ParkingSpot* findAvailableSpot(VehicleType vehicleType);

public:
    void addSpot(std::unique_ptr<ParkingSpot> spot);
    void setPricingStrategy(VehicleType vehicleType, std::shared_ptr<PricingStrategy> strategy);

    bool parkVehicle(const Vehicle& vehicle, double entryTime);
    double unparkVehicle(const std::string& licensePlate, double exitTime);

    void displayAvailability() const;
};

#endif
