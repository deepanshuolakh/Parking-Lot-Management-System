#include "PeakHourPricing.h"

PeakHourPricing::PeakHourPricing(double baseRate, double peakMultiplier)
    : baseRate(baseRate), peakMultiplier(peakMultiplier) {}

double PeakHourPricing::calculateFee(double durationHours) const {
    if (durationHours > 3.0) {
        double peakHours = durationHours - 3.0;
        double normalHours = 3.0;
        return (normalHours * baseRate) + (peakHours * baseRate * peakMultiplier);
    }
    return durationHours * baseRate;
}
