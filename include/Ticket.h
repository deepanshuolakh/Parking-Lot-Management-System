#ifndef TICKET_H
#define TICKET_H

#include <string>
#include "Vehicle.h"

class Ticket {
private:
    std::string licensePlate;
    int spotId;
    double entryTime;
    VehicleType vehicleType;

public:
    Ticket(const std::string& licensePlate, int spotId, double entryTime, VehicleType vehicleType);

    std::string getLicensePlate() const;
    int getSpotId() const;
    double getEntryTime() const;
    VehicleType getVehicleType() const;
};

#endif
