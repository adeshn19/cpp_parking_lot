// Copyright 2026 Adesh

#pragma once
#include "common/enums.hpp"
#include "vehicle/vehicle.hpp"

class ParkingSlot {
 private:
  int slotId;
  SlotType slotType;
  bool isOccupied;

 public:
  ParkingSlot(int id, SlotType type);

  bool canFitVehicle(Vehicle* vehicle);
  void parkVehicle();
  void removeVehicle();

  bool getIsOccupied();
  int getSlotId();
};
