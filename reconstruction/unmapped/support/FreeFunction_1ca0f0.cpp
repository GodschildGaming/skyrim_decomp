// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ca0f0 Function1ca0f0
// Adapted bodies: none
#include "FreeFunction_1ca0f0.h"

// Forwards a_obj, &field15C, field58, and a_val to Function1ca110.
void Function1ca0f0(Obj_1ca0f0* a_obj, std::uint32_t a_val)
{
    Function1ca110(a_obj, &a_obj->field15C, a_obj->field58, a_val);
}
