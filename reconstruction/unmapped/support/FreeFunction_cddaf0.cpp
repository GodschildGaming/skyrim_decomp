// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcddaf0 Functioncddaf0
// Adapted bodies: none.
#include "FreeFunction_cddaf0.h"

// Forwards target430, a_data, and a_value to Functioncea430 when target430 is non-null.
bool Functioncddaf0(const Owner_cddaf0* a_owner, std::uint32_t a_value, const void* a_data)
{
    void* target = a_owner->target430;
    if (target != nullptr) {
        return Functioncea430(target, a_data, a_value);
    }
    return false;
}
