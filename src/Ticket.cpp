#include "Ticket.h"

Ticket::Ticket(const std::string& licensePlate, int spotId, double entryTime, VehicleType vehicleType)
    : licensePlate(licensePlate), spotId(spotId), entryTime(entryTime), vehicleType(vehicleType) {}

std::string Ticket::getLicensePlate() const {
    return licensePlate;
}

int Ticket::getSpotId() const {
    return spotId;
}

double Ticket::getEntryTime() const {
    return entryTime;
}

VehicleType Ticket::getVehicleType() const {
    return vehicleType;
}
