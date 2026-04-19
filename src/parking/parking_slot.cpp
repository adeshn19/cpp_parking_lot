// Copyright 2026 Adesh

#include "parking/parking_slot.hpp"

ParkingSlot::ParkingSlot(int id, SlotType type)
    : slotId(id), slotType(type), isOccupied(false) {}

bool ParkingSlot::canFitVehicle(Vehicle* vehicle) {
  if (isOccupied) return false;

  VehicleType vType = vehicle->getType();

  if (vType == VehicleType::BIKE && slotType == SlotType::SMALL) return true;

  if (vType == VehicleType::CAR && slotType == SlotType::MEDIUM) return true;

  if (vType == VehicleType::TRUCK && slotType == SlotType::LARGE) return true;

  return false;
}

void ParkingSlot::parkVehicle() { isOccupied = true; }

void ParkingSlot::removeVehicle() { isOccupied = false; }

bool ParkingSlot::getIsOccupied() { return isOccupied; }

int ParkingSlot::getSlotId() { return slotId; }
