// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1327e0, Capture_1327e0, Wrapper_1327e0, g_dispatch_1327e0, dispatch, capture, first, flagA, flagB, flagC, last, storage, active: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const void* const g_dispatch_1327e0[];

struct Capture_1327e0 {
    std::uint64_t first;
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t flagC;
    std::uint64_t last;
};

struct Wrapper_1327e0 {
    const void* const* dispatch;
    Capture_1327e0 capture;
    std::uint8_t storage[24];
    Wrapper_1327e0* active;
};

void Function1327e0(Wrapper_1327e0* wrapper, const Capture_1327e0* source);
