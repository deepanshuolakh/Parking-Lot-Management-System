#ifndef PRICING_STRATEGY_H
#define PRICING_STRATEGY_H

class PricingStrategy {
public:
    virtual ~PricingStrategy() = default;
    virtual double calculateFee(double durationHours) const = 0;
};

#endif
