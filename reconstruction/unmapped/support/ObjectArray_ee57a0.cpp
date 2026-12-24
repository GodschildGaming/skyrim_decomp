// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee57a0 RemoveFromArray_ee57a0
// CI hash: 0xee57a0 ?RemoveFromArray_ee57a0@@YAXPEAX@Z
// Adapted bodies: none.
#include "ObjectArray_ee57a0.h"

// Takes the first slot holding the object out of the global array.
void RemoveFromArray_ee57a0(void* a_object)
{
    for (std::uint32_t i = 0; i < g_objectArray_ee57a0->GetSize(); ++i) {
        if (g_objectArray_ee57a0->GetAt(i) == a_object) {
            g_objectArray_ee57a0->RemoveAt(i);
            break;
        }
    }
}
