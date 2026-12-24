// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b800, Capture_11b800, Wrapper_11b800, g_dispatch_11b800, dispatch, capture, first, flagA, flagB, flagC, last, storage, active: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const void* const g_dispatch_11b800[];

struct Capture_11b800 {
    std::uint64_t first;
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t flagC;
    std::uint64_t last;
};

struct Wrapper_11b800 {
    const void* const* dispatch;
    Capture_11b800 capture;
    std::uint8_t storage[24];
    Wrapper_11b800* active;
};

void Function11b800(Wrapper_11b800* wrapper, const Capture_11b800* source);
