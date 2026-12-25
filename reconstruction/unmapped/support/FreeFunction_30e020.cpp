// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x30e020 Function30e020
// Adapted bodies: none
#include "FreeFunction_30e020.h"

// Returns true when a_bit exceeds 6 or when the corresponding bit is set in a_obj->flagsA2.
// NOTE: original dereferences a_obj without a null check when a_bit <= 6.
bool Function30e020(const Obj_30e020* a_obj, std::uint32_t a_bit)
{
    if (a_bit > 6u || (a_obj->flagsA2 & static_cast<std::uint8_t>(1 << a_bit)) != 0u) {
        return true;
    }
    return false;
}
