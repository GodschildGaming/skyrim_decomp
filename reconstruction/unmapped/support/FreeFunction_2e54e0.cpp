// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e54e0 Function2e54e0
// Adapted bodies: none
#include "FreeFunction_2e54e0.h"

// Return true when a_owner is non-null, lacks flags 0x4020, and inner40->kind1A is 0x19 or 0x2B.
bool Function2e54e0(const Owner2e54e0* a_owner)
{
    if (a_owner == nullptr) {
        return false;
    }
    if ((a_owner->flags10 & 0x4020U) != 0U) {
        return false;
    }
    const Inner2e54e0* inner = a_owner->inner40;
    if (inner == nullptr) {
        return false;
    }
    const std::uint8_t kind = inner->kind1A;
    return kind == 0x19U || kind == 0x2BU;
}
