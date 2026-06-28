#ifndef FLAT_RATE_PRICING_H
#define FLAT_RATE_PRICING_H

#include "PricingStrategy.h"

class FlatRatePricing : public PricingStrategy {
private:
    double flatFee;

public:
    FlatRatePricing(double flatFee);
    double calculateFee(double durationHours) const override;
};

#endif
