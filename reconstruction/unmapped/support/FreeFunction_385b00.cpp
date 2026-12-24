// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x385b00 Function385b00
// Adapted bodies: none.
#include "FreeFunction_385b00.h"

// Reset the limits, count, payload and entry slots.
Record_385b00* Function385b00(Record_385b00* record)
{
    record->limits[0] = record->limits[1] = 0;
    record->count = 0;
    std::memset(record->payload, 0, sizeof(record->payload));
    record->entries[0] = nullptr;
    record->entries[1] = nullptr;
    record->entries[2] = nullptr;
    record->entries[3] = nullptr;
    record->entries[4] = nullptr;
    return record;
}
