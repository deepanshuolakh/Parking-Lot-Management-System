# Parking Lot Management System

A C++ simulation of a parking lot that handles multiple vehicle types, spot allocation, and fee calculation using OOP design patterns.

## Features

- Supports 3 vehicle types: Car, Bike, Truck
- Supports 3 spot categories: Compact, Large, Bike spots
- Dynamic spot allocation using the **Factory** pattern
- Fee calculation using the **Strategy** pattern, with 3 pricing models:
  - Hourly pricing (cars)
  - Flat-rate pricing (bikes)
  - Peak-hour pricing (trucks)
- Built on a clean inheritance hierarchy with polymorphic behavior throughout

## Design

- `Vehicle` is an abstract base class extended by `Car`, `Bike`, and `Truck`
- `ParkingSpot` is an abstract base class extended by `CompactSpot`, `LargeSpot`, and `BikeSpot`
- `SpotFactory` creates the correct spot type without exposing construction logic to the caller
- `PricingStrategy` is an interface implemented by `HourlyPricing`, `FlatRatePricing`, and `PeakHourPricing`
- `ParkingLot` ties everything together: spot allocation, ticket tracking, and fee calculation

## Build & Run

```bash
make
./parking_lot
```

## Project Structure

```
ParkingLotSystem/
├── include/      # Header files
├── src/          # Implementation files + main.cpp
├── Makefile
└── README.md
```
