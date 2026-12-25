// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cd840 Function1cd840
// Adapted bodies: none
#include "FreeFunction_1cd840.h"

// Returns val2A8 + val2AC + 0x18.
std::uint32_t Function1cd840(const Obj_1cd840* a_obj)
{
    return a_obj->val2A8 + a_obj->val2AC + 0x18u;
}
