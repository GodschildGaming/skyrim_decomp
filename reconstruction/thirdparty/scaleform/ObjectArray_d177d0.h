// Source exposure: mixed (the pinned image listing; through ObjectArray_d65710.h, CommonLibSSE-NG declarations and the sibling decompilation files cited there; through GASRefCountCollector.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array and its Resize come from the merged ObjectArray_d65710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectArray, ScaleformReference, AutoHeapAllocator: from thirdparty/scaleform/ObjectArray_d65710.h and GArrayDataBase_e5f480.h, labelled there
// GCNode: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
// CollectedObjectd177d0, CollectedObjectd177d0::Release: GUESS(low) STANDIN; a collectable script object whose class is not known
#pragma once

#include "GASRefCountCollector.h"
#include "ObjectArray_d65710.h"

// A collectable script object, seen through its reference count.
class CollectedObjectd177d0 : public GCNode
{
public:
    // Gives one reference back; does nothing when the count is already zero.
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            Releasecf6c80();
        }
    }
};
