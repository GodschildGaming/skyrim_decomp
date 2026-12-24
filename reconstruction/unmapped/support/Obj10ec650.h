// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb4f5d0 (unmapped/support/Objb4f5d0); the class and the offset are read from this function.
// SPDX-License-Identifier: CC0-1.0
// Obj10ec650, Function10ec650, unk00, unk10, unk14, unk18, a_value: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// guess: the owner of the small getters and setters from 0x10ec630 to 0x10ec6b0, which use the three floats.
class Obj10ec650
{
public:
    void Function10ec650(const __m128& a_value);  // compared: 0x10ec650

    __m128 unk00;  // 00
    float unk10;   // 10
    float unk14;   // 14
    float unk18;   // 18
};
static_assert(offsetof(Obj10ec650, unk10) == 0x10, "float offset");
