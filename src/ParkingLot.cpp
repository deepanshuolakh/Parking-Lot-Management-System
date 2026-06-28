#include <iostream>
#include "ParkingLot.h"

void ParkingLot::addSpot(std::unique_ptr<ParkingSpot> spot) {
    spots.push_back(std::move(spot));
}

void ParkingLot::setPricingStrategy(VehicleType vehicleType, std::shared_ptr<PricingStrategy> strategy) {
    pricingMap[vehicleType] = strategy;
}

ParkingSpot* ParkingLot::findAvailableSpot(VehicleType vehicleType) {
    for (auto& spot : spots) {
        if (!spot->isOccupied() && spot->canFit(vehicleType)) {
            return spot.get();
        }
    }
    return nullptr;
}

bool ParkingLot::parkVehicle(const Vehicle& vehicle, double entryTime) {
    ParkingSpot* spot = findAvailableSpot(vehicle.getType());
    if (spot == nullptr) {
        std::cout << "No available spot for " << vehicle.getTypeName()
                  << " with plate " << vehicle.getLicensePlate() << "\n";
        return false;
    }

    spot->setOccupied(true);
    activeTickets.emplace(vehicle.getLicensePlate(),
        Ticket(vehicle.getLicensePlate(), spot->getSpotId(), entryTime, vehicle.getType()));

    std::cout << vehicle.getTypeName() << " " << vehicle.getLicensePlate()
              << " parked at spot " << spot->getSpotId() << "\n";
    return true;
}

double ParkingLot::unparkVehicle(const std::string& licensePlate, double exitTime) {
    auto it = activeTickets.find(licensePlate);
    if (it == activeTickets.end()) {
        std::cout << "No active ticket found for " << licensePlate << "\n";
        return -1.0;
    }

    Ticket ticket = it->second;
    double duration = exitTime - ticket.getEntryTime();

    for (auto& spot : spots) {
        if (spot->getSpotId() == ticket.getSpotId()) {
            spot->setOccupied(false);
            break;
        }
    }

    double fee = 0.0;
    auto strategyIt = pricingMap.find(ticket.getVehicleType());
    if (strategyIt != pricingMap.end()) {
        fee = strategyIt->second->calculateFee(duration);
    }

    activeTickets.erase(it);

    std::cout << licensePlate << " checked out. Duration: " << duration
              << " hrs, Fee: Rs." << fee << "\n";
    return fee;
}

void ParkingLot::displayAvailability() const {
    int compactFree = 0, largeFree = 0, bikeFree = 0;

    for (auto& spot : spots) {
        if (!spot->isOccupied()) {
            switch (spot->getType()) {
                case SpotType::COMPACT: compactFree++; break;
                case SpotType::LARGE: largeFree++; break;
                case SpotType::BIKE_SPOT: bikeFree++; break;
            }
        }
    }

    std::cout << "\n--- Availability ---\n";
    std::cout << "Compact: " << compactFree << "\n";
    std::cout << "Large: " << largeFree << "\n";
    std::cout << "Bike: " << bikeFree << "\n\n";
}
