// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x213e50 Function213e50
// Adapted bodies: none.
#include "FreeFunction_213e50.h"

// Stores a_value into a_obj->values08[a_index] when a_index is in [0, 15].
void Function213e50(Obj213e50* a_obj, std::int32_t a_index, std::uint32_t a_value)
{
    // NOTE: original function does not check a_obj for null.
    if (a_index >= 0 && a_index <= 15) {
        a_obj->values08[a_index] = a_value;
    }
}
