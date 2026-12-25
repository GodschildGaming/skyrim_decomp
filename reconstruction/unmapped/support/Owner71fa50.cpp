// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x71fa50 Owner71fa50::Function71fa50
// CI hash: 0x71fa50 ?Function71fa50@Owner71fa50@@QEAAXHPEAUForm71fa50@@@Z
#include "Owner71fa50.h"

// guess: sets or clears one of the things the actor looks at.
void Owner71fa50::Function71fa50(int a_index, Form71fa50* a_target)
{
    unk140[a_index] = Handle71fa50::Get(a_target);
    unk158[a_index] = a_target != nullptr;
    if (a_target) {
        Function71ea00();
    }
}
