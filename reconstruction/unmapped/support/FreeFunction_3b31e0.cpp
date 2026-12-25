// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b31e0 Function3b31e0
// Adapted bodies: none
#include "FreeFunction_3b31e0.h"

// Clears bit 1 of a_obj->flags40 when a_clear is true, otherwise sets bit 1.
// NOTE: original dereferences a_obj without a null check.
void Function3b31e0(Obj_3b31e0* a_obj, bool a_clear)
{
    const std::uint8_t current = a_obj->flags40;
    const std::uint8_t set = static_cast<std::uint8_t>(current | 0x02u);
    const std::uint8_t cleared = static_cast<std::uint8_t>(current & ~0x02u);
    a_obj->flags40 = !a_clear ? set : cleared;
}
