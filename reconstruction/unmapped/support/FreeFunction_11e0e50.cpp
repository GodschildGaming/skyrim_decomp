// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11e0e50 Function11e0e50
// Adapted bodies: none
#include "FreeFunction_11e0e50.h"

// Forwards entries28[a_index] with flag 0 to Function11fe170.
void Function11e0e50(const Obj_11e0e50* a_obj, std::uint16_t a_index)
{
    Function11fe170(&a_obj->entries28[a_index], 0u);
}
