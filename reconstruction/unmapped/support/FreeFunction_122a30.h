// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122a30, Capture122a30, Wrapper122a30, g_dispatch122a30, first, flagA, flagB, flagC, last, dispatch, capture, reserved, active: GUESS(low)
#pragma once

#include <cstdint>

extern const unsigned char g_dispatch122a30[];

struct Capture122a30 {
    std::uint64_t first;
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t flagC;
    std::uint64_t last;
};

struct Wrapper122a30 {
    const unsigned char* dispatch;
    Capture122a30 capture;
    unsigned char reserved[24];
    Wrapper122a30* active;
};

void Function122a30(Wrapper122a30* wrapper, const Capture122a30& source);  // compared: 0x122a30
