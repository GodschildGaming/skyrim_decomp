// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Boolc39850, Functionc39850, value: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

struct Boolc39850
{
    // Wraps a plain result.
    Boolc39850(bool a_value) :
        value(a_value)
    {
    }

    char value;  // 00
};

Boolc39850 Functionc39850(const void* a_source, __m128& a_x, __m128& a_y, __m128& a_z);
