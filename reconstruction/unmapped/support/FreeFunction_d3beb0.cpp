// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3beb0 Functiond3beb0
// Adapted bodies: none.
#include "FreeFunction_d3beb0.h"

// Forwards a_owner, 0, a_owner->ptr08, and zero-extended a_flag to Functiond3ca80.
// NOTE: original function does not check a_owner for null.
void Functiond3beb0(Owner_d3beb0* a_owner, std::uint8_t a_flag)
{
    Functiond3ca80(a_owner, 0u, a_owner->ptr08, a_flag);
}
