// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7bd60 Functiona7bd60
// Adapted bodies: none
#include "FreeFunction_a7bd60.h"

// Initialize the object flags, clear trailing pointers, and store zero-extended a_value at offset 0.
ObjectA7bd60* Functiona7bd60(ObjectA7bd60* a_obj, std::uint32_t a_value)
{
    a_obj->kind08 = 2U;
    a_obj->flag08 = 0U;
    a_obj->ptr10 = nullptr;
    a_obj->ptr18 = nullptr;
    a_obj->ptr20 = nullptr;
    a_obj->value00 = a_value;
    return a_obj;
}
