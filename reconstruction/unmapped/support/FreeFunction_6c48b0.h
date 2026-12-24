// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c48b0, Owner6c48b0, Receiver6c48b0, Methods6c48b0, Info6c48b0, Registry6c48b0, prefix, flags, allowsDecrease, entries, receiver, table, slots, change, g_registry6c48b0, baseValue6c48b0, modifier6c48b0: GUESS(low)
#pragma once

struct Receiver6c48b0;
struct Methods6c48b0 {
    void* slots[6];
    void (*change)(Receiver6c48b0*, int, int, float);
};

struct Receiver6c48b0 {
    Methods6c48b0* table;
};

struct Owner6c48b0 {
    unsigned char prefix[0xb8];
    Receiver6c48b0 receiver;
};

struct Info6c48b0 {
    unsigned char prefix[0x60];
    unsigned flags;

    bool allowsDecrease() const
    {
        return (flags >> 9) & 1;
    }
};

struct Registry6c48b0 {
    void* prefix;
    Info6c48b0* entries[256];
};

extern "C" {
extern Registry6c48b0* g_registry6c48b0;
float baseValue6c48b0(Owner6c48b0*, int);
float modifier6c48b0(Owner6c48b0*, int, int);
}

extern "C" void Function6c48b0(Owner6c48b0* owner, int index, float factor);
