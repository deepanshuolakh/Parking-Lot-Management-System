#include "FlatRatePricing.h"

FlatRatePricing::FlatRatePricing(double flatFee)
    : flatFee(flatFee) {}

double FlatRatePricing::calculateFee(double /* durationHours */) const {
    return flatFee;
}
