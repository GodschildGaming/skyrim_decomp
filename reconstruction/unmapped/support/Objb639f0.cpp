// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb639f0 Objb639f0::ReplaceReference
// CI hash: 0xb639f0 ?ReplaceReference@Objb639f0@@QEAAXPEAVSharedb639f0@@0@Z
// Adapted bodies: none.
#include "Objb639f0.h"

// Puts a new object in the place of an old one and moves the reference over. Any object that is not the first counts as the second.
void Objb639f0::ReplaceReference(Sharedb639f0* a_old, Sharedb639f0* a_new)
{
    const std::int32_t index = a_old != references[0] ? 1 : 0;
    a_new->AddReference_aa26b0();
    if (a_old) {
        a_old->RemoveReference_aa2770();
    }
    references[index] = a_new;
}
