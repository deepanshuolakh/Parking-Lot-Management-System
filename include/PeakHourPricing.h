#ifndef PEAK_HOUR_PRICING_H
#define PEAK_HOUR_PRICING_H

#include "PricingStrategy.h"

class PeakHourPricing : public PricingStrategy {
private:
    double baseRate;
    double peakMultiplier;

public:
    PeakHourPricing(double baseRate, double peakMultiplier);
    double calculateFee(double durationHours) const override;
};

#endif
