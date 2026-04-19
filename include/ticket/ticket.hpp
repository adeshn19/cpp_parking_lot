// Copyright 2026 Adesh
#pragma once
#include <ctime>

class Ticket {
 private:
    int ticketId;
    int slotId;
    time_t entryTime;

 public:
    Ticket(int id, int slot);

    int getSlotId();
    time_t getEntryTime();
};
