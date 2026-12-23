// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function18fe30, Storage_18fe30, Table_18fe30, slots_18fe30, count_18fe30, Heap_18fe30, heap_18fe30, state_18fe30, Initialize_18fe30, Allocate_18fe30, value_18fe30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Storage_18fe30;
struct Table_18fe30 {
    Storage_18fe30* slots_18fe30;
    unsigned count_18fe30;
};

struct Heap_18fe30;
extern "C" Heap_18fe30 heap_18fe30;
extern "C" unsigned state_18fe30;
extern "C" void Initialize_18fe30(Heap_18fe30*, unsigned*);
extern "C" void* Allocate_18fe30(Heap_18fe30*, std::size_t, unsigned, bool);

struct Storage_18fe30 {
    void* value_18fe30;

    static void* operator new[](std::size_t size)
    {
        if (state_18fe30 != 2) {
            Initialize_18fe30(&heap_18fe30, &state_18fe30);
        }
        return Allocate_18fe30(&heap_18fe30, size, 0, false);
    }
};

void Function18fe30(Table_18fe30* table);
