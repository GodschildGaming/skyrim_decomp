// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f29c0 Function8f29c0
// Adapted bodies: none.
#include "FreeFunction_8f29c0.h"

// Adjust the base value after a possible reset and add both contributions.
float Function8f29c0(void* source, void* subject)
{
    float value = base_8f29c0(source, subject);
    if (reset_8f29c0(subject))
        value = 0.0f;
    value = adjust_8f29c0(value, lower_8f29c0, upper_8f29c0);
    value += bonus_8f29c0(source, subject);
    return extra_8f29c0(subject, lookup_8f29c0(subject, 0)) + value;
}
