// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbfaa40 hkRefPtr_bfaa40::hkRefPtr_bfaa40
// CI hash: 0xbfaa40 ??0hkRefPtr_bfaa40@@QEAA@AEBV0@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "hkRefPtr_bfaa40.h"

// Shares the other pointer's object, taking one more reference when there is one.
hkRefPtr_bfaa40::hkRefPtr_bfaa40(const hkRefPtr_bfaa40& a_other)
{
    hkReferencedObject* object = a_other._ptr;
    if (object) {
        object->AddReference();
    }
    _ptr = object;
}
