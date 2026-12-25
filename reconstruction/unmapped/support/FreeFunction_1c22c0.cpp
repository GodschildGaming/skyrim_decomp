// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1c22c0 Function1c22c0
// Adapted bodies: none.
#include "FreeFunction_1c22c0.h"

// Sorts sub160 via Helper1C5400 using comparator Helper1C50D0 when count10 exceeds 1.
void Function1c22c0(Obj1c22c0* a_obj)
{
    Sub1c22c0* const sub = &a_obj->sub160;
    const std::uint32_t count = sub->count10;
    if (count > 1u) {
        Helper1C5400(sub, &Helper1C50D0, 0u, count - 1u);
    }
}
