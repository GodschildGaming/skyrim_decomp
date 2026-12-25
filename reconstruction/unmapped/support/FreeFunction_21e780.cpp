// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x21e780 Function21e780
// Adapted bodies: none.
#include "FreeFunction_21e780.h"

#include <cstring>

// Copies the 32-bit representation of *a_source into a_target->bits18.
// NOTE: original function does not check a_target or a_source for null.
void Function21e780(Target_21e780* a_target, const float* a_source)
{
    const float value = *a_source;
    std::memcpy(&a_target->bits18, &value, sizeof(value));
}
