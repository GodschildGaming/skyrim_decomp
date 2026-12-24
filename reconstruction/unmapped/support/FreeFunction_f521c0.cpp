// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf521c0 Functionf521c0
// Adapted bodies: none.
#include "FreeFunction_f521c0.h"

// Clamp the input and its complement independently at zero.
bool Functionf521c0(void*, Weight_f521c0* first, Weight_f521c0* second, float value)
{
    first->weight = value;
    if (!(value >= 0.0f))
        first->weight = 0.0f;

    const float complement = 1.0f - value;
    second->weight = complement;
    if (!(complement >= 0.0f))
        second->weight = 0.0f;
    return true;
}
