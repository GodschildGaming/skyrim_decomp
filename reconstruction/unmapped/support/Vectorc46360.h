// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Realc46360, Vectorc46360, LengthSquaredc46360, Lengthc46360, value: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

struct Realc46360
{
    // Wraps a plain vector.
    Realc46360(__m128 a_value) :
        value(a_value)
    {
    }

    __m128 value;  // 00
};

struct Vectorc46360
{
    Realc46360 LengthSquaredc46360() const;
    Realc46360 Lengthc46360() const;
};
