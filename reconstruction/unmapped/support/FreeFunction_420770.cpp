// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x420770 Function420770
// CI hash: 0x420770 ?Function420770@@YAHM@Z
// Adapted bodies: none.

#include "FreeFunction_420770.h"

// Apply a symmetric random variation to a scaled value and clamp to zero.
int Function420770(float input)
{
    const float base = g_base420770;
    const float scaled = g_scale420770 * input + g_offset420770;
    const float high = g_range420770;
    const float low = -high;
    auto generator = GetGenerator420770();
    const unsigned sample = Draw420770(generator, 0xffffffffu);
    const float fraction = static_cast<float>(sample) * (1.0f / 4294967295.0f);
    const float variation = fraction * (high - low) + low;
    const int value = static_cast<int>(variation + (scaled + base));
    return value < 0 ? 0 : value;
}
