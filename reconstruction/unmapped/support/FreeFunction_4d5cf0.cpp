// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4d5cf0 Function4d5cf0
// Adapted bodies: none
#include "FreeFunction_4d5cf0.h"

// Sorts the embedded container at base40 when it holds more than one element.
// NOTE: assumes a_obj is non-null.
void Function4d5cf0(Obj4d5cf0* a_obj)
{
    Sub4d5cf0* sub = &a_obj->base40;
    const std::uint32_t count = sub->count10;
    if (count > 1u) {
        SortHelper4d65d0(sub, &Compare4d5a30, 0u, count - 1u);
    }
}
