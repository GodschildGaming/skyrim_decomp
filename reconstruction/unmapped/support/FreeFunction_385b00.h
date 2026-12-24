// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function385b00, Record_385b00, entries, count, limits, payload: GUESS(low)
#pragma once

#include <cstring>

struct Record_385b00 {
    void* entries[5];
    unsigned count;
    unsigned limits[2];
    unsigned char payload[41];
};

Record_385b00* Function385b00(Record_385b00* record);
