// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vector115e790, SetZero115e790, Host115e790, Clear115e790, quad, unk00, unk10, unk20, unk30, unk40, unk50, unk60, unk70: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

struct Vector115e790
{
    // Clears all four parts; the vector type has no operators.
    void SetZero115e790() { quad = _mm_setzero_ps(); }  // the vector type has no operators

    __m128 quad;  // 00
};

struct Host115e790
{
    Vector115e790 unk00;  // 00
    Vector115e790 unk10;  // 10
    Vector115e790 unk20;  // 20
    Vector115e790 unk30;  // 30
    Vector115e790 unk40;  // 40
    Vector115e790 unk50;  // 50
    Vector115e790 unk60;  // 60
    Vector115e790 unk70;  // 70

    void Clear115e790();
};
