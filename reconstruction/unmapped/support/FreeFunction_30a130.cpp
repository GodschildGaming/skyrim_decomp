// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x30a130 Function30a130
// Adapted bodies: none.
#include "FreeFunction_30a130.h"

// Returns child10->value34 truncated to an unsigned 32-bit integer when child10 is non-null, otherwise fallback08.
// NOTE: original function does not check a_owner for null.
std::uint32_t Function30a130(const Owner_30a130* a_owner)
{
    if (a_owner->child10 != nullptr) {
        return static_cast<std::uint32_t>(a_owner->child10->value34);
    }
    return a_owner->fallback08;
}
