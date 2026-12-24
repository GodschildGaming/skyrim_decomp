// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139b8d0, Part_139b8d0, Item_139b8d0, List_139b8d0, destroy_139b8d0, storage, key, first, second, begin, end, limit, count, local: GUESS(low)
#pragma once

#include <cstdint>

struct Part_139b8d0 {
    std::uint64_t storage[6];
};

struct Item_139b8d0 {
    std::uint64_t key;
    Part_139b8d0 first;
    Part_139b8d0 second;
};

struct List_139b8d0 {
    Item_139b8d0* begin;
    Item_139b8d0* end;
    Item_139b8d0* limit;
    std::uint64_t count;
    Item_139b8d0 local[];
};

extern "C" void destroy_139b8d0(Part_139b8d0*);

void Function139b8d0(List_139b8d0* list);  // compared: 0x139b8d0
