// Copyright 2026 Adesh

#include "parking/parking_lot.hpp"

#include <cmath>
#include <iostream>
#include <unordered_map>

#include "payment/pricing_strategy.hpp"
#include "ticket/ticket.hpp"

std::unordered_map<int, Ticket*> activeTickets;
int ticketCounter = 0;

ParkingLot* ParkingLot::instance = nullptr;

ParkingLot::ParkingLot() {}

ParkingLot* ParkingLot::getInstance() {
  if (instance == nullptr) {
    instance = new ParkingLot();
  }
  return instance;
}

void ParkingLot::initializeSlots() {
  // Example: 2 slots of each type
  slots.emplace_back(1, SlotType::SMALL);
  slots.emplace_back(2, SlotType::SMALL);

  slots.emplace_back(3, SlotType::MEDIUM);
  slots.emplace_back(4, SlotType::MEDIUM);

  slots.emplace_back(5, SlotType::LARGE);
  slots.emplace_back(6, SlotType::LARGE);
}

int ParkingLot::parkVehicle(Vehicle* vehicle) {
  for (auto& slot : slots) {
    if (slot.canFitVehicle(vehicle)) {
      slot.parkVehicle();

      int ticketId = ++ticketCounter;
      Ticket* ticket = new Ticket(ticketId, slot.getSlotId());
      activeTickets[ticketId] = ticket;

      std::cout << "Vehicle parked. Ticket ID: " << ticketId << std::endl;
      return ticketId;
    }
  }

  std::cout << "No available slot!" << std::endl;
  return -1;
}

void ParkingLot::removeVehicle(int ticketId, Vehicle* vehicle) {
  if (activeTickets.find(ticketId) == activeTickets.end()) {
    std::cout << "Invalid ticket!" << std::endl;
    return;
  }

  Ticket* ticket = activeTickets[ticketId];

  int slotId = ticket->getSlotId();
  time_t entryTime = ticket->getEntryTime();
  time_t exitTime = time(0);

  int hours = std::ceil(difftime(exitTime, entryTime) / 3600);

  PricingStrategy* strategy;

  if (vehicle->getType() == VehicleType::CAR)
    strategy = new CarPricing();
  else if (vehicle->getType() == VehicleType::BIKE)
    strategy = new BikePricing();
  else
    strategy = new TruckPricing();

  double price = strategy->calculatePrice(hours);

  // Free slot
  for (auto& slot : slots) {
    if (slot.getSlotId() == slotId) {
      slot.removeVehicle();
      break;
    }
  }

  std::cout << "Total price: " << price << std::endl;

  delete ticket;
  delete strategy;
  activeTickets.erase(ticketId);
}

void ParkingLot::displayStatus() {
  for (auto& slot : slots) {
    std::cout << "Slot " << slot.getSlotId()
              << " | Occupied: " << slot.getIsOccupied() << std::endl;
  }
}
