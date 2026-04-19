// Copyright 2026 Adesh

#pragma once

class PricingStrategy {
 public:
    virtual double calculatePrice(int hours) = 0;
    virtual ~PricingStrategy() {}
};

class CarPricing : public PricingStrategy {
 public:
    double calculatePrice(int hours) override {
        return hours * 20;
    }
};

class BikePricing : public PricingStrategy {
 public:
    double calculatePrice(int hours) override {
        return hours * 10;
    }
};

class TruckPricing : public PricingStrategy {
 public:
    double calculatePrice(int hours) override {
        return hours * 30;
    }
};
