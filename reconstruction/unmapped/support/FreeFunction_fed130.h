// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Array_fed130, data, capacity, size, Allocate_fed130, Release_fed130, Functionfed130, array, value: GUESS(low)
#pragma once

struct Array_fed130 {
    void** data;
    unsigned capacity;
    unsigned size;
};

extern "C" void** Allocate_fed130(unsigned long long);
extern "C" void Release_fed130(void**);

void Functionfed130(Array_fed130* array, void* const* value);
