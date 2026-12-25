// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf1ff0 Functiondf1ff0
// Adapted bodies: none
#include "FreeFunction_df1ff0.h"

// Returns sub28->valueE9 when sub28 is non-null, or 0 otherwise.
std::uint8_t Functiondf1ff0(const Obj_df1ff0* a_obj)
{
    const Sub_df1ff0* sub = a_obj->sub28;
    if (sub) {
        return sub->valueE9;
    }
    return 0u;
}
