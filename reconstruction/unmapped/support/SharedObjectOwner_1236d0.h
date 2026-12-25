// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger names through GRefCountNTSImpl.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SharedObjectOwner_1236d0, SharedReference_1236d0, SetShared, a_reference, a_other, object: GUESS(low) STANDIN
// g_shared369ade0: GUESS(low) STANDIN; named after its address
// GRefCountNTSImpl, GRefCountNTSImpl::Release: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
// SharedObject_1236d0, AddRef: GUESS(low) STANDIN
#pragma once

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

// A counted object; only its owner thread counts it.
class SharedObject_1236d0 : public GRefCountNTSImpl
{
public:
    void AddRef() { ++_refCount; }
};

// Holds one reference to its object.
class SharedReference_1236d0
{
public:
    // Takes the new reference before it gives the old one up.
    SharedReference_1236d0& operator=(const SharedReference_1236d0& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_other.object;
        return *this;
    }

    SharedObject_1236d0* object;  // 00
};

extern SharedReference_1236d0 g_shared369ade0;  // data at 0x369ade0

class SharedObjectOwner_1236d0
{
public:
    SharedReference_1236d0& SetShared(const SharedReference_1236d0& a_reference);
};
