// Source exposure: mixed (the pinned image listing; community declarations through the twin).
// Code origin: adapted from the matched twin 0xcf3250 (thirdparty/scaleform/GRefCountImpl); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1207d0 RefCounted1207d0::Release
// CI hash: 0x1207d0 ?Release@RefCounted1207d0@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0xcf3250 (thirdparty/scaleform/GRefCountImpl)
#include "RefCounted1207d0.h"

#include <intrin.h>

// Gives back one reference and deletes the object when it was the last one.
void RefCounted1207d0::Release()
{
    // The count is shared across threads, so it is updated atomically.
    if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
        delete this;
    }
}
