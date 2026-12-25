// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7f6ae0 Function7f6ae0
// Adapted bodies: none
#include "FreeFunction_7f6ae0.h"

// Initializes a_out->value00 to *a_src when a_src is non-null, or 0 otherwise.
Box7f6ae0* Function7f6ae0(Box7f6ae0* a_out, const std::uint32_t* a_src)
{
    a_out->value00 = 0u;
    if (a_src != nullptr) {
        a_out->value00 = *a_src;
    }
    return a_out;
}
