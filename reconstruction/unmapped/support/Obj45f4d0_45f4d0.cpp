// Source exposure: mixed (community headers; repo unit BSTSmartPointer; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shared pointer types come from the repo header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45f4d0 Obj45f4d0::Function45f4d0
// CI hash: 0x45f4d0 ?Function45f4d0@Obj45f4d0@@QEBAXAEAV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: none
#include "Obj45f4d0_45f4d0.h"

// Hands the caller another reference to the held object, releasing what it held before.
void Obj45f4d0::Function45f4d0(BSTSmartPointer<CountedObject>& out) const
{
    CountedObject* held = unk20.ptr;
    CountedObject* previous = out.ptr;
    if (held != previous) {
        if (held) {
            // Counts are updated atomically across engine threads.
            _InterlockedIncrement(&held->refCount);
        }
        out.ptr = held;
        if (previous && previous->DecRef() == 0) {
            delete previous;
        }
    }
}
