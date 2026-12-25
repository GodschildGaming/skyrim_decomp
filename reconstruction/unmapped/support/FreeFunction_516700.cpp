// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x516700 Function516700
// Adapted bodies: none
#include "FreeFunction_516700.h"

// Forwards target10, a_arg1, and *a_valuePtr to Function518c90 when target10 is non-null, else returns null.
void* Function516700(const Obj516700* a_obj, void* a_arg1, const std::uint32_t* a_valuePtr)
{
    void* target = a_obj->target10;
    if (target != nullptr) {
        return Function518c90(target, a_arg1, *a_valuePtr);
    }
    return nullptr;
}
