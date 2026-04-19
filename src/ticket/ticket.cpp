// Copyright 2026 Adesh
#include "ticket/ticket.hpp"

Ticket::Ticket(int id, int slot)
    : ticketId(id), slotId(slot) {
    entryTime = time(0);
}

int Ticket::getSlotId() {
    return slotId;
}

time_t Ticket::getEntryTime() {
    return entryTime;
}
