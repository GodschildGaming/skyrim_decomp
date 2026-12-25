// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rect11a150, Function11a150, Function134420, Function1387a0, unk00, unk04, unk08, unk0C: GUESS(low) STANDIN; four floats that seem to be the edges of a rectangle, original owner is unknown
// a_left, a_top, a_right, a_bottom, a_width, a_height: GUESS(low); parameter names that follow the guessed edge order
#pragma once

#include <cstddef>

class Rect11a150
{
public:
    Rect11a150& Function11a150(float a_left, float a_top, float a_right, float a_bottom);  // compared: 0x11a150
    void Function134420(float a_width, float a_height);                                    // compared: 0x134420
    Rect11a150& Function1387a0();                                                          // compared: 0x1387a0

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(offsetof(Rect11a150, unk04) == 0x4, "Rect11a150::unk04 offset");
static_assert(offsetof(Rect11a150, unk08) == 0x8, "Rect11a150::unk08 offset");
static_assert(offsetof(Rect11a150, unk0C) == 0xC, "Rect11a150::unk0C offset");
static_assert(sizeof(Rect11a150) == 0x10, "Rect11a150 size");
