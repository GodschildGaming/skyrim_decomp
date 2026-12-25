// Source exposure: mixed (the pinned image listing; community declarations; sibling source f3_decomp, cited for a resemblance only).
// Code origin: the destructor is reconstructed from the pinned image listing; the NiRefObject and NiPointer bodies follow CommonLibSSE-NG and the merged bsshader/BSLightingShaderMaterialEye_15251a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SharedResource1a05e0, g_resource21a05e0: GUESS(low); named as in the merged bsmain/TES_1a01c0.h, which creates the object and keeps it in the same global
// SharedResource1a05e0::~SharedResource1a05e0, SharedResourceSlot520fe0, SharedResourceSlot520fe0::~SharedResourceSlot520fe0: GUESS(low)
// unk0000, entries, unk1008, array2028, object2040, object2048: GUESS(low)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the count is volatile there
// NiPointer, NiPointer::~NiPointer, NiPointer::operator=, NiPointer::_ptr, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::unk0C, remaining, held, old: GUESS(low)
// EntryBlock522690, Obj5225e0: from unmapped/support/EntryOwner522690.h and unmapped/support/Obj5225e0.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 (similar body: NiPointer::~NiPointer; this body follows CommonLibSSE-NG)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "unmapped/support/EntryOwner522690.h"
#include "unmapped/support/Obj5225e0.h"

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds one reference.
    void IncRefCount()
    {
        // atomic: references are shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // atomic: references are shared between threads
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back.
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }

    // Takes a reference to the new object before the old one is let go.
    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* const old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

struct SharedResource1a05e0;

extern SharedResource1a05e0* g_resource21a05e0;

// The part that keeps the one object of the class reachable.
struct SharedResourceSlot520fe0
{
    // Forgets the object once its own members are gone.
    ~SharedResourceSlot520fe0() { g_resource21a05e0 = nullptr; }

    std::uint64_t unk0000;  // 0000
};

struct SharedResource1a05e0 : public SharedResourceSlot520fe0
{
    ~SharedResource1a05e0();  // compared: 0x520fe0

    EntryBlock522690       entries;         // 0008
    std::uint64_t          unk1008[0x204];  // 1008
    Obj5225e0              array2028;       // 2028
    NiPointer<NiRefObject> object2040;      // 2040
    NiPointer<NiRefObject> object2048;      // 2048
};
static_assert(offsetof(SharedResource1a05e0, entries) == 0x8, "entries offset");
static_assert(offsetof(SharedResource1a05e0, array2028) == 0x2028, "array2028 offset");
static_assert(offsetof(SharedResource1a05e0, object2040) == 0x2040, "object2040 offset");
static_assert(offsetof(SharedResource1a05e0, object2048) == 0x2048, "object2048 offset");
