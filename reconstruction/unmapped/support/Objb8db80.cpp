// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bshavok/hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb8db80 Objb8db80::CollectKeys
// CI hash: 0xb8db80 ?CollectKeys@Objb8db80@@QEBAXPEAU?$hkArray@I@@@Z
// Adapted bodies: none.
#include "Objb8db80.h"

// Appends every key the code holds to the array.
void Objb8db80::CollectKeys(hkArray<std::uint32_t>* a_keys) const
{
    Walkerb8db80 walker;
    walker.keys = a_keys;
    Stateb8db80 state;
    walker.Run_b94290(&state, code);
}
