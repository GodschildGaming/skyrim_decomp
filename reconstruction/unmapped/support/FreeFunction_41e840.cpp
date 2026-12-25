// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41e840 Function41e840
// Adapted bodies: none.
#include "FreeFunction_41e840.h"

// Returns the weighted sum gWeightA_41e840 * a_first + gWeightB_41e840 * a_second.
float Function41e840(float a_first, float a_second)
{
    return (gWeightA_41e840 * a_first) + (gWeightB_41e840 * a_second);
}
