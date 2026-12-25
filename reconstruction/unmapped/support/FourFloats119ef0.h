// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// FourFloats119ef0, Set, unk00, unk04, unk08, unk0C, a_unk00, a_unk04, a_unk08, a_unk0C: GUESS(low) STANDIN
#pragma once

// Four floats in a row. guess: a rectangle or a colour; no caller is known.
struct FourFloats119ef0
{
    void Set(float a_unk00, float a_unk04, float a_unk08, float a_unk0C);  // compared: 0x119ef0

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(FourFloats119ef0) == 0x10, "FourFloats119ef0 size");
