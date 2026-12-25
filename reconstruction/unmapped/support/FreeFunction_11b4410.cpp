// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b4410 Function11b4410
// Adapted bodies: none.
#include "FreeFunction_11b4410.h"

// Forwards a_obj and value44 - 1 to Helper11B2690 when value44 exceeds g_limit11b4410.
void Function11b4410(Obj11b4410* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    const std::int32_t value = a_obj->value44;
    if (value > g_limit11b4410) {
        Helper11B2690(a_obj, value - 1);
    }
}
