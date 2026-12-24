// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbf7f0, Nodedbf7f0, Ownerdbf7f0, Ringdbf7f0, Cleanupdbf7f0, Finishdbf7f0, unknown, reserved, node, anchor, next, previous, flags, marked, payload: GUESS(low)
#pragma once

#include <cstdint>

struct Nodedbf7f0 {
    void* unknown;
    Nodedbf7f0* next;
    unsigned flags;
    Nodedbf7f0* previous;

    bool marked(unsigned bit) const
    {
        return (flags >> bit) & 1;
    }
};

struct Ownerdbf7f0 {
    std::uint8_t unknown[0x78];
    Nodedbf7f0* node;
    std::uint8_t reserved[0x10];
    std::uint8_t payload[1];
};

struct Ringdbf7f0 {
    std::uint8_t unknown[0x58];
    Nodedbf7f0* anchor;
};

extern void Cleanupdbf7f0(void*, Ringdbf7f0*);
extern void Finishdbf7f0(Ownerdbf7f0*, Ringdbf7f0*);

void Functiondbf7f0(Ownerdbf7f0* owner, Ringdbf7f0* ring);
