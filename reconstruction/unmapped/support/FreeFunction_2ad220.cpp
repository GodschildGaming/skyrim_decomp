// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2ad220 Function2ad220
// Adapted bodies: none
#include "FreeFunction_2ad220.h"

// Returns ptr30->ptr128 when ptr30 is non-null and bit 0 of flags40 is clear, else null.
void* Function2ad220(const Obj2ad220* a_obj)
{
    Inner2ad220* inner = a_obj->ptr30;
    if (inner != nullptr && (inner->flags40 & 1u) == 0u) {
        return inner->ptr128;
    }
    return nullptr;
}
