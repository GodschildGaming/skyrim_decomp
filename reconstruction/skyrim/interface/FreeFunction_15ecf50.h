// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15ecf50, a_values, a_amount: GUESS(low)
// Floats15ecf50: STANDIN GUESS(low); three floats in a row, whether they are a colour or a position is unknown
// value00, value04, value08: GUESS(low)
#pragma once

#include <cstddef>

// Three consecutive floats.
struct Floats15ecf50
{
    float value00;  // 00
    float value04;  // 04
    float value08;  // 08
};
static_assert(offsetof(Floats15ecf50, value08) == 0x08, "Floats15ecf50::value08 offset");

// Adds a_amount to each of the three values.
void Function15ecf50(Floats15ecf50* a_values, float a_amount);  // compared: 0x15ecf50
