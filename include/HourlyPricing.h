#ifndef HOURLY_PRICING_H
#define HOURLY_PRICING_H

#include "PricingStrategy.h"

class HourlyPricing : public PricingStrategy {
private:
    double ratePerHour;

public:
    HourlyPricing(double ratePerHour);
    double calculateFee(double durationHours) const override;
};

#endif
