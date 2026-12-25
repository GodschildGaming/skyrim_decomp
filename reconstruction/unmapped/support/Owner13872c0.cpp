// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13872c0 Owner13872c0::Function13872c0
// CI hash: 0x13872c0 ?Function13872c0@Owner13872c0@@QEAA_N_N@Z
#include "Owner13872c0.h"

// Sets the flag, unless the other one is set.
bool Owner13872c0::Function13872c0(bool a_value)
{
    const Guard13872c0 guard(&unk58);
    if (a_value && unk00) {
        return false;
    }
    unk01 = a_value;
    return unk01;
}
