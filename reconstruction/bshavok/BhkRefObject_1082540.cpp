// Source exposure: mixed (the pinned image listing and its run-time type information; through BhkRefObject_1082690.h, community declarations).
// Code origin: original, from the pinned image listing; the same statements as the matched 0x1082690 (bshavok/BhkRefObject_1082690).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1082540 BhkRefObject_1082540::~BhkRefObject_1082540
// CI hash: 0x1082540 ??1BhkRefObject_1082540@@UEAA@XZ
// Adapted bodies: none.
#include "BhkRefObject_1082540.h"

// Releases the Havok object in the memory context it belongs to.
BhkRefObject_1082540::~BhkRefObject_1082540()
{
    MemoryContextScope context(kHavokContext);
    if (referencedObject) {
        referencedObject->Release();
    }
}
