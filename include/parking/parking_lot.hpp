// Copyright 2026 Adesh

#pragma once

#include <vector>

#include "vehicle/vehicle.hpp"
#include "parking/parking_slot.hpp"

class ParkingLot {
 private:
  static ParkingLot* instance;

  std::vector<ParkingSlot> slots;

  ParkingLot();  // private constructor

 public:
  static ParkingLot* getInstance();

  void initializeSlots();

  int parkVehicle(Vehicle* vehicle);
  void removeVehicle(int ticketId, Vehicle* vehicle);
  void displayStatus();
};
