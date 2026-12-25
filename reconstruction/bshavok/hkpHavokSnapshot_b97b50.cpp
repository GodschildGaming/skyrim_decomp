// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb97b50 hkpHavokSnapshot::ConvertListener::~ConvertListener
// CI hash: 0xb97b50 ??1ConvertListener@hkpHavokSnapshot@@UEAA@XZ
// Adapted bodies: none
#include "hkpHavokSnapshot_b97b50.h"

// Deletes every object in the array, frees the array's storage, then hands over to the base classes.
hkpHavokSnapshot::ConvertListener::~ConvertListener()
{
    for (std::int32_t i = 0; i < unk10._size; ++i) {
        delete unk10._data[i];
    }
    unk10.ClearAndDeallocate();
}
