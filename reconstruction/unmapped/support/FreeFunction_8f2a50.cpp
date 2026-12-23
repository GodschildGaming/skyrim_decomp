// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f2a50 Function8f2a50
// Adapted bodies: none.
#include "FreeFunction_8f2a50.h"

// Combine the adjusted base value with the pair and selection contributions.
float Function8f2a50(void* source, void* target)
{
    float value = base8f2a50(source, target);
    if (excluded8f2a50(target))
        value = 0.0f;
    value = adjust8f2a50(value, g_lower8f2a50, g_upper8f2a50);
    value += contribution8f2a50(source, target);
    return bonus8f2a50(target, select8f2a50(target, 0)) + value;
}
