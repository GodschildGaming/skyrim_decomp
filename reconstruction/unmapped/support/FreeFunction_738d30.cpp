// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x738d30 Function738d30
// Adapted bodies: none
#include "FreeFunction_738d30.h"

// Maps a_index through gSlotMap_3244620 and returns the entry value, or 0.0f if the mapped slot is negative.
// NOTE: original indexes gSlotMap_3244620 without bounds checking and dereferences a_obj and entries48 without null checks.
float Function738d30(const Obj_738d30* a_obj, std::int32_t a_index)
{
    const std::int32_t slot = gSlotMap_3244620[a_index];
    if (slot >= 0) {
        return a_obj->entries48[static_cast<std::uint32_t>(slot)].value00;
    }
    return 0.0f;
}
