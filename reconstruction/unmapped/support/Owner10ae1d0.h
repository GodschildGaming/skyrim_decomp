// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector10ae1d0, Array10ae1d0, Owner10ae1d0: GUESS(low) STANDIN
// unk00, unk00_0, unk0C, unk08, Function10ae1d0, a_scale, unk18, i: GUESS(low)
#pragma once

#include <intrin.h>

union Vector10ae1d0
{
    __m128 unk00;  // 00
    struct
    {
        float unk00_0[3];  // 00
        float unk0C;       // 0C
    };
};

struct Array10ae1d0
{
    Vector10ae1d0* unk00;  // 00
    int unk08;             // 08
    int unk0C;             // 0C
};

class Owner10ae1d0
{
public:
    void Function10ae1d0(float a_scale);

    void* unk00;         // 00
    Array10ae1d0 unk08;  // 08
    Array10ae1d0 unk18;  // 18
};
