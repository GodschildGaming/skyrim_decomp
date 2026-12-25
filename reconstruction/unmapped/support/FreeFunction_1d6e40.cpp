// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d6e40 Function1d6e40
// Adapted bodies: none
#include "FreeFunction_1d6e40.h"

// Samples a lazily initialized RNG and linearly interpolates between minVal and maxVal.
float Function1d6e40(float minVal, float maxVal)
{
    static RngState_1d6e40 s_rng;
    return (static_cast<float>(s_rng.Next_ce44e0(0xFFFFFFFFu)) * g_scale_1d6e40) * (maxVal - minVal) + minVal;
}
