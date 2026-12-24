// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139b980, Item_139b980, Storage_139b980, Clear_139b980, prefix, payload, first, last, capacity, count, local: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Item_139b980 {
    char prefix[16];
    char payload[0x120];
};

struct Storage_139b980 {
    Item_139b980* first;
    Item_139b980* last;
    Item_139b980* capacity;
    std::size_t count;
    Item_139b980 local[];
};

extern "C" void Clear_139b980(void* payload);

void Function139b980(Storage_139b980* storage);  // compared: 0x139b980
