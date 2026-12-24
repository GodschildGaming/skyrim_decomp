// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1332d0, Capture1332d0, Wrapper1332d0, g_dispatch1332d0, first, flagA, flagB, flagC, last, dispatch, capture, reserved, active: GUESS(low)
#pragma once

#include <cstdint>

extern const unsigned char g_dispatch1332d0[];

struct Capture1332d0 {
    std::uint64_t first;
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t flagC;
    std::uint64_t last;
};

struct Wrapper1332d0 {
    const unsigned char* dispatch;
    Capture1332d0 capture;
    unsigned char reserved[24];
    Wrapper1332d0* active;
};

void Function1332d0(Wrapper1332d0* wrapper, const Capture1332d0& source);  // compared: 0x1332d0
