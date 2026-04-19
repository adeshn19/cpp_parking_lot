// Copyright 2026 Adesh

#pragma once
#include <string>
#include "common/enums.hpp"
class Vehicle {
 public:
    virtual VehicleType getType() = 0;
    virtual ~Vehicle() {}
};

class Car : public Vehicle {
 public:
    VehicleType getType() override { return VehicleType::CAR; }
};

class Bike : public Vehicle {
 public:
    VehicleType getType() override { return VehicleType::BIKE; }
};

class Truck : public Vehicle {
 public:
    VehicleType getType() override { return VehicleType::TRUCK; }
};
