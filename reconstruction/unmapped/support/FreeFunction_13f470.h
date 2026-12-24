// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f470, Capture_13f470, Wrapper_13f470, g_dispatch_13f470, dispatch, capture, first, flagA, flagB, flagC, last, storage, active: GUESS(low)
#pragma once

#include <cstdint>

extern "C" const void* const g_dispatch_13f470[];

struct Capture_13f470 {
    std::uint64_t first;
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t flagC;
    std::uint64_t last;
};

struct Wrapper_13f470 {
    const void* const* dispatch;
    Capture_13f470 capture;
    std::uint8_t storage[24];
    Wrapper_13f470* active;
};

void Function13f470(Wrapper_13f470* wrapper, const Capture_13f470* source);
