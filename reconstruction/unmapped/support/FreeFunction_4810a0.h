// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4810a0, Obj4810a0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4810a0
{
    std::uint8_t unk00[0xA0];  // 00
    std::uint32_t modeA0;      // A0
    std::uint8_t unkA4[0x09];  // A4
    bool flagAD;               // AD
    bool flagAE;               // AE
};
static_assert(offsetof(Obj4810a0, modeA0) == 0xA0, "modeA0 offset");
static_assert(offsetof(Obj4810a0, flagAD) == 0xAD, "flagAD offset");
static_assert(offsetof(Obj4810a0, flagAE) == 0xAE, "flagAE offset");

bool Function4810a0(const Obj4810a0* a_obj);  // compared: 0x4810a0
