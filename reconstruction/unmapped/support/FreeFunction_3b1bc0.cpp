// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b1bc0 Function3b1bc0
// Adapted bodies: none
#include "FreeFunction_3b1bc0.h"

// Returns true when the low byte of a_obj->code18 is 0xAA or in the range 0xB3..0xB6.
// NOTE: original dereferences a_obj without a null check.
bool Function3b1bc0(const Obj_3b1bc0* a_obj)
{
    const std::uint16_t code = a_obj->code18;
    const std::uint32_t tag = code & 0xFFu;
    if (tag == 0xAAu || (tag >= 0xB3u && tag <= 0xB6u)) {
        return true;
    }
    return false;
}
