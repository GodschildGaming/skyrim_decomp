// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8540a0 Owner8540a0::Function8540a0
// CI hash: 0x8540a0 ?Function8540a0@Owner8540a0@@QEAAXPEAX@Z
#include "Owner8540a0.h"

// guess: updates the items and adds up their sizes.
void Owner8540a0::Function8540a0(void* a_data)
{
    unk5C = 0;
    for (std::uint32_t i = 0; i < unk12; ++i) {
        if (Item8540a0* const item = unk08[i]) {
            item->Function820ab0(a_data);
            unk5C += item->unk30;
        }
    }
}
