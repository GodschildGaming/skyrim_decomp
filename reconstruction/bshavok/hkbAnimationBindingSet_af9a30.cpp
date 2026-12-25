// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf9a30 hkbAnimationBindingSet::~hkbAnimationBindingSet
// 0xaf9aa0 hkbAnimationBindingSet::RemoveAllBindings
// CI hash: 0xaf9aa0 ?RemoveAllBindings@hkbAnimationBindingSet@@QEAAXXZ
// CI hash: 0xaf9a30 ??1hkbAnimationBindingSet@@UEAA@XZ
// Adapted bodies: none.
#include "hkbAnimationBindingSet_af9a30.h"

// Gives up the bindings; the array then frees its storage.
hkbAnimationBindingSet::~hkbAnimationBindingSet()
{
    RemoveAllBindings();
}

// Gives up the reference to every binding and empties the array.
void hkbAnimationBindingSet::RemoveAllBindings()
{
    const std::int32_t count = bindings._size;
    for (std::int32_t i = 0; i < count; ++i) {
        if (bindings._data[i]) {
            bindings._data[i]->RemoveReference();
        }
    }
    bindings._size = 0;
}
