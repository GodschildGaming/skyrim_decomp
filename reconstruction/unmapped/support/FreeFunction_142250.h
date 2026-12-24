// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142250, Capture142250, Wrapper142250, g_dispatch142250, first, flagA, flagB, flagC, last, dispatch, capture, reserved, active: GUESS(low)
#pragma once

#include <cstdint>

extern const unsigned char g_dispatch142250[];

struct Capture142250 {
    std::uint64_t first;
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t flagC;
    std::uint64_t last;
};

struct Wrapper142250 {
    const unsigned char* dispatch;
    Capture142250 capture;
    unsigned char reserved[24];
    Wrapper142250* active;
};

void Function142250(Wrapper142250* wrapper, const Capture142250& source);  // compared: 0x142250
