// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through hkReferencedObjectInlineView.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the base class comes from hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc791f0 GetSerializeDeprecated_c791f0
// CI hash: 0xc791f0 ?GetSerializeDeprecated_c791f0@@YAPEAVhkSerializeDeprecated@@XZ
// Adapted bodies: none.
#include "FreeFunction_c791f0.h"

// Returns the one object of its kind; it is made on first use.
// guess: an inline function of its header; extern makes this unit emit it.
extern inline hkSerializeDeprecated* GetSerializeDeprecated_c791f0()
{
    static hkSerializeDeprecated instance;
    // A size of zero marks an object that was not taken from the heap.
    instance.memSizeAndFlags = 0;
    return &instance;
}
