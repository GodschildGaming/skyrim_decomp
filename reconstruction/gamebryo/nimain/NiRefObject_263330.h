// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, IncRefCount, DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the constructors of a new object touch
// g_refObjectCount331c620: GUESS(low); the global at RVA 0x331c620, as in bscore/BSReference_fd2a10.h
// The inline constructors at the root of the counted classes: the count starts at zero and the object joins the
// program-wide total.
// Adapted bodies: NiRefObject::NiRefObject, NiRefObject::IncRefCount are similar to CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Number of live reference-counted objects.
extern long g_refObjectCount331c620;

class NiRefObject
{
public:
    NiRefObject() :
        _refCount(0)
    {
        // The total is shared between threads.
        _InterlockedIncrement(&g_refObjectCount331c620);
    }
    virtual ~NiRefObject();

    // The count is shared between threads.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }
    void DecRefCount();

    // volatile: the community declaration of this count has it.
    volatile long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    NiObject() {}
    ~NiObject() override;
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");
