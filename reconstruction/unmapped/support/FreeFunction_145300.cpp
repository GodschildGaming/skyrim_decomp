// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x145300 Function145300
// Adapted bodies: none.
#include "FreeFunction_145300.h"

// Writes a_obj->value00 - a_delta into *a_out and returns a_out.
std::uint64_t* Function145300(const Obj145300* a_obj, std::uint64_t* a_out, std::uint64_t a_delta)
{
    // NOTE: original function does not check a_obj or a_out for null.
    *a_out = a_obj->value00 - a_delta;
    return a_out;
}
