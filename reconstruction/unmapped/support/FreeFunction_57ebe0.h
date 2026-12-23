// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57ebe0, List57ebe0, items, capacity, count, g_list57ebe0, releaseItem57ebe0, releaseStorage57ebe0, refill57ebe0, notify57ebe0: GUESS(low)
#pragma once

#include <cstddef>

struct List57ebe0 {
    void** items;
    std::size_t capacity;
    unsigned count;
};

extern List57ebe0 g_list57ebe0;
extern "C" void releaseItem57ebe0(void**);
extern "C" void releaseStorage57ebe0(List57ebe0*);
extern "C" void refill57ebe0(void*, List57ebe0*);
extern "C" void notify57ebe0(unsigned);

void Function57ebe0(void* source);
