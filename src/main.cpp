#include <iostream>
#include <memory>
#include "ParkingLot.h"
#include "SpotFactory.h"
#include "Car.h"
#include "Bike.h"
#include "Truck.h"
#include "HourlyPricing.h"
#include "FlatRatePricing.h"
#include "PeakHourPricing.h"

int main() {
    ParkingLot lot;

    for (int i = 1; i <= 3; i++) {
        lot.addSpot(SpotFactory::createSpot(SpotType::COMPACT, i));
    }
    for (int i = 4; i <= 5; i++) {
        lot.addSpot(SpotFactory::createSpot(SpotType::LARGE, i));
    }
    for (int i = 6; i <= 8; i++) {
        lot.addSpot(SpotFactory::createSpot(SpotType::BIKE_SPOT, i));
    }

    lot.setPricingStrategy(VehicleType::CAR, std::make_shared<HourlyPricing>(20.0));
    lot.setPricingStrategy(VehicleType::BIKE, std::make_shared<FlatRatePricing>(10.0));
    lot.setPricingStrategy(VehicleType::TRUCK, std::make_shared<PeakHourPricing>(50.0, 1.5));

    lot.displayAvailability();

    Car car1("DL01AB1234");
    Bike bike1("DL02CD5678");
    Truck truck1("DL03EF9012");

    lot.parkVehicle(car1, 0.0);
    lot.parkVehicle(bike1, 0.0);
    lot.parkVehicle(truck1, 0.0);

    lot.displayAvailability();

    lot.unparkVehicle(car1.getLicensePlate(), 2.5);
    lot.unparkVehicle(bike1.getLicensePlate(), 1.0);
    lot.unparkVehicle(truck1.getLicensePlate(), 4.0);

    lot.displayAvailability();

    return 0;
}
