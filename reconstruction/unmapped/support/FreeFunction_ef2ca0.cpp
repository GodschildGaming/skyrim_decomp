// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xef2ca0 Functionef2ca0
// Adapted bodies: none.
#include "FreeFunction_ef2ca0.h"

// Fill two parallel tables with paired samples at regular intervals.
extern "C" void Functionef2ca0()
{
    const float step = step_ef2ca0;
    float position = 0.0f;
    for (unsigned i = 0; i < 512; ++i) {
// Supply a scalar with cleared upper lanes.
        __m128 pair = evaluate_ef2ca0(_mm_set_ss(position));
// Store the first sample directly.
        _mm_store_ss(&first_ef2ca0[i], pair);
// Move the second sample into the low lane.
        __m128 other = _mm_shuffle_ps(pair, pair, 1);
// Store the corresponding second sample.
        _mm_store_ss(&second_ef2ca0[i], other);
        position += step;
    }
}
