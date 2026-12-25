// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x756cf0 Function756cf0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_756cf0.h"

// Returns entries7EC[a_index].value00 when non-negative, or g_fallback756cf0 otherwise.
float Function756cf0(const Obj756cf0* a_obj, std::int32_t a_index)
{
    const float value = a_obj->entries7EC[a_index].value00;
    if (value < 0.0f) {
        return g_fallback756cf0;
    }
    return value;
}
