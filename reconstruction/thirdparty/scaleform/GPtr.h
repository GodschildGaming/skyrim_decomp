// Source exposure: mixed (community declarations; CrashLogger PDB names through GRefCountNTSImpl.h; the pinned image listing; locations in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: original implementation from the pinned image listing; the class name and its pointer follow the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GPtr, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollectedObject, CountedObject, AddRef, Release, a_src, T: STANDIN GUESS(low); give the shared declarations the counting members that the copies need
// FunctionRef, function, localFrame, flags: STANDIN GUESS(low); the shape and the names of FunctionRef in GASPrototypeBase.h, with the assignment that is not declared there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423a0000_c_o2.cpp:485 resembles CollectedObject::AddRef (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423a0000_e_o2.cpp:1046 resembles CollectedObject::Release (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "GASRefCountCollector.h"
#include "GRefCountNTSImpl.h"

// A pointer that owns one count of its object.
template <class T>
class GPtr
{
public:
    // Shares the object, if there is one.
    GPtr(const GPtr& a_src)
    {
        if (a_src._ptr) {
            a_src._ptr->AddRef();
        }
        _ptr = a_src._ptr;
    }

    // Drops the object, if there is one.
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // Takes the new object before it drops the old one.
    void operator=(const GPtr& a_src)
    {
        if (a_src._ptr) {
            a_src._ptr->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_src._ptr;
    }

    T* _ptr;  // 00
};

// An object that the script collector watches; its count shares a word with state bits.
struct CollectedObject : GCNode
{
    // Adds one to the count and clears the three state bits.
    void AddRef() { refCount = (refCount + 1) & ~kStateMask; }

    // Takes one from a count that is not zero and lets the collector look at the object.
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            Releasecf6c80();
        }
    }
};

// A script function together with the frame it was made in. Each of the two owns a count unless its bit in flags is set:
// bit 0 for the frame, bit 1 for the function. The merged FunctionRef in GASPrototypeBase.h has the same members. Only the
// assignment is a function of its own; the copies and the destructors are written inside the functions of the owners.
struct FunctionRef
{
    void operator=(const FunctionRef& a_src);  // callee at 0xd16820, declared only

    CollectedObject* function;    // 00
    CollectedObject* localFrame;  // 08
    std::uint8_t     flags;       // 10
};
static_assert(sizeof(FunctionRef) == 0x18, "FunctionRef size");

// An object that one thread counts.
class CountedObject : public GRefCountNTSImpl
{
public:
    // Adds one to the count.
    void AddRef() { ++_refCount; }
};
