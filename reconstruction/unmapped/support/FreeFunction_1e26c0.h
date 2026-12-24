// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// List1e26c0, data, count, Allocate1e26c0, Cleanup1e26c0, Storage1e26c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Storage1e26c0 {
    void** data;
    unsigned count;
    inline Storage1e26c0() : data(nullptr), count(0) {}
    ~Storage1e26c0();
};

struct List1e26c0 : Storage1e26c0 {
    List1e26c0(const List1e26c0* source, void* extra);
};

void Allocate1e26c0(Storage1e26c0* list);
extern "C" void Cleanup1e26c0(Storage1e26c0* list);

inline Storage1e26c0::~Storage1e26c0()
{
    Cleanup1e26c0(this);
}
