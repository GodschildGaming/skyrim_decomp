// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160e910, Collection160e910, collection, Entry160e910, data, unknown, entries, Process160e910, entry: GUESS(low)
#pragma once

#include <cstddef>

#include <vector>

struct Entry160e910 {
    unsigned char data[0x58];
};

struct Collection160e910 {
    unsigned char unknown[0x58];
    std::vector<Entry160e910> entries;
};

extern "C" void Process160e910(Entry160e910* entry);

void Function160e910(Collection160e910* collection);
