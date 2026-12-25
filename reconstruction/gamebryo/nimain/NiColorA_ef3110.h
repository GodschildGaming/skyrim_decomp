// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xef2e80 (reconstruction/gamebryo/nimain/NiColor_ef2e80.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiColorA_ef3110, red, green, blue, alpha, Clamp: GUESS(low); four floats next to NiColor's own clamp, so guess: the class NiColorA
#pragma once

// A colour with an alpha channel. The merged declarations of NiColorA have no clamp, so this unit keeps a view of its own.
struct NiColorA_ef3110
{
    // Limits every channel to one.
    void Clamp();  // compared: 0xef3110

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA_ef3110) == 0x10, "NiColorA_ef3110 size");
