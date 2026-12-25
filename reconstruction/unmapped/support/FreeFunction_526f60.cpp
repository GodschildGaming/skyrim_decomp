// Source exposure: mixed (the pinned image listing; CrashLogger function boundaries through StaticSingleton.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x526f60 RandomBetween526f60
// CI hash: 0x526f60 ?RandomBetween526f60@@YAMM@Z
// Adapted bodies: none.
#include "FreeFunction_526f60.h"

// Draws a random number between -a_range and a_range.
float RandomBetween526f60(float a_range)
{
    // twice the step that brings a 32-bit number into 0 to 1
    constexpr float kStep = 4.65661287e-10f;

    Single_1ea850* const generator = StaticSingleton::Op1ea850();
    const std::uint32_t value = NextBelowce44e0(generator, 0xFFFFFFFF);
    return static_cast<float>(value) * (a_range * kStep) - a_range;
}
