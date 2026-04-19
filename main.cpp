#include <iostream>
#include "vehicle/vehicle.hpp"
#include "vehicle/vehicle_factory.hpp"
#include "parking/parking_slot.hpp"
#include "parking/parking_lot.hpp"
#include <unistd.h>

int main() {
    ParkingLot* lot = ParkingLot::getInstance();
    lot->initializeSlots();

    Vehicle* car = new Car();

    int ticketId = lot->parkVehicle(car);

    sleep(2); // simulate time

    lot->removeVehicle(ticketId, car);

    return 0;
}