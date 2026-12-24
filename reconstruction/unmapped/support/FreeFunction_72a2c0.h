// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function72a2c0, Value72a2c0, Slot72a2c0, Table72a2c0, Owner72a2c0, Prepare72a2c0, Reset72a2c0, data, count, capacity, reserved, occupied, value, slots, table: GUESS(low)
#pragma once

#include <utility>

struct Value72a2c0 {
    void* data;
    unsigned count;
    unsigned char reserved[4];
    unsigned capacity;
};

struct Slot72a2c0 {
    void* occupied;
    Value72a2c0 value;
};

struct Table72a2c0 {
    unsigned char reserved[0x1b8];
    Slot72a2c0* slots;
};

struct Owner72a2c0 {
    unsigned char reserved[8];
    Table72a2c0* table;
};

extern "C" void Prepare72a2c0(Owner72a2c0*);
extern "C" void Reset72a2c0(Value72a2c0*, bool);

void Function72a2c0(Owner72a2c0* owner, unsigned index, Value72a2c0* value);
