// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x259200.
// SPDX-License-Identifier: CC0-1.0
// Obj119f70, Obj119f70::Obj119f70, unk00, unk04: GUESS(low) STANDIN; the owner is not identified
#pragma once

class Obj119f70
{
public:
    Obj119f70(float a_first, float a_second);

    float unk00;  // 00
    float unk04;  // 04
};
static_assert(sizeof(Obj119f70) == 0x8, "Obj119f70 size");
