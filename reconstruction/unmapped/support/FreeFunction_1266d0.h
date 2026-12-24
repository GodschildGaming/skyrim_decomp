// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1266d0, Counter1266d0, prefix, packed: GUESS(low)
#pragma once

#include <cstdint>

struct Counter1266d0 {
    std::uint8_t prefix[16];
// volatile: Interlocked compare and exchange protects the packed count from concurrent updates.
    volatile long packed;
};

unsigned long Function1266d0(Counter1266d0* counter);
