// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x152d9b0 Function152d9b0
// Adapted bodies: none
#include "FreeFunction_152d9b0.h"

// Forwards a_target and the address of slots88[a_index] to Function14ec0a0.
void Function152d9b0(Obj152d9b0* a_obj, std::uint32_t a_index, void* a_target)
{
    Function14ec0a0(a_target, true, &a_obj->slots88[a_index], 0u);
}
