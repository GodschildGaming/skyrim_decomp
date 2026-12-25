// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15ecf50 Function15ecf50
// Adapted bodies: none
#include "FreeFunction_15ecf50.h"

// Adds a_amount to each of the three values.
void Function15ecf50(Floats15ecf50* a_values, float a_amount)
{
    a_values->value00 += a_amount;
    a_values->value04 += a_amount;
    a_values->value08 += a_amount;
}
