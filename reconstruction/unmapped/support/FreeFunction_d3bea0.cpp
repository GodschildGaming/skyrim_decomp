// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3bea0 Functiond3bea0
// Adapted bodies: none
#include "FreeFunction_d3bea0.h"

// Forwards a_obj, 0, ptr08, and a_flag to Functiond3bec0.
void Functiond3bea0(const Obj_d3bea0* a_obj, bool a_flag)
{
    Functiond3bec0(a_obj, 0u, a_obj->ptr08, static_cast<std::uint32_t>(a_flag));
}
