#include "HourlyPricing.h"

HourlyPricing::HourlyPricing(double ratePerHour)
    : ratePerHour(ratePerHour) {}

double HourlyPricing::calculateFee(double durationHours) const {
    return ratePerHour * durationHours;
}
