// Source exposure: mixed (FNV sibling; the pinned image listing; the kind-of loop follows that sibling through bshavok/Unlock2fa190.h; community declarations through the included shared headers).
// Code origin: null-safe kind-of selection adapted from the merged bshavok/Unlock2fa190, which adapts the cited sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fca90 Function3fca90
// CI hash: 0x3fca90 ?Function3fca90@@YAPEAVNiObject@@PEAVhkReferencedObject@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1382
// Adapted bodies: IsKindOf3fca90 and the selection, from momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1382 and :1397 (CC0-1.0), through bshavok/Unlock2fa190.
#include "FreeFunction_3fca90.h"

// Returns the object stored in the body's property 2 if it is of the expected type, otherwise null.
NiObject* Function3fca90(hkReferencedObject* a_body)
{
    NiObject* object = static_cast<NiObject*>(GetHavokProperty(a_body, kObjectProperty).data);
    if (!object) {
        return nullptr;
    }
    return IsKindOf3fca90(object, &Objeaf40::g_unk3337690) ? object : nullptr;
}
