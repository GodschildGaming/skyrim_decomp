// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba6b20 hkpFirstPersonGun::~hkpFirstPersonGun
// CI hash: 0xba6b20 ??1hkpFirstPersonGun@@UEAA@XZ
// Adapted bodies: none
#include "hkpFirstPersonGun_ba6b20.h"

// Gives up the reference to every object in the array, frees the array's storage, then destroys the member at 0x18
// and hands over to the base classes.
hkpFirstPersonGun::~hkpFirstPersonGun()
{
    for (std::int32_t i = 0; i < unk28._size; ++i) {
        unk28._data[i]->RemoveReference();
    }
    unk28.ClearAndDeallocate();
}
