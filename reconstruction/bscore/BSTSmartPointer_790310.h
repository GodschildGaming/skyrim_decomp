// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_f_f4.cpp:6
// BSIntrusiveRefCounted, IncRef, DecRef, iRefCount, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTSmartPointer, pPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: IncRef, DecRef, Acquire, Release and the pointer follow the cited sibling; CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9 (MIT) has the same Acquire and Release.
// Adapted bodies: IncRef, DecRef, Acquire, Release, BSTSmartPointer, ~BSTSmartPointer are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbf900.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405fb0b0.cpp:234
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:48
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_2_f4.cpp:71
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_6_f4.cpp:27
#pragma once

#include <intrin.h>

// The reference count shared by the engine's intrusively counted classes.
class BSIntrusiveRefCounted
{
public:
    // Several threads hold references, so the count changes atomically.
    void IncRef() { _InterlockedIncrement(&iRefCount); }
    // Returns what is left; atomic for the same reason.
    long DecRef() { return _InterlockedDecrement(&iRefCount); }

    long iRefCount;  // 00
};

struct BSTSmartPointerIntrusiveRefCount
{
    template <class T>
    static void Acquire(T* a_object)
    {
        a_object->IncRef();
    }

    // The last reference deletes the object.
    template <class T>
    static void Release(T* a_object)
    {
        if (a_object->DecRef() == 0) {
            delete a_object;
        }
    }
};

// Counted pointer to an engine object.
template <class T, class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_other) : pPtr(a_other.pPtr)
    {
        if (a_other.pPtr) {
            RefManager::Acquire(a_other.pPtr);
        }
    }

    ~BSTSmartPointer()
    {
        T* object = pPtr;
        if (object) {
            RefManager::Release(object);
        }
    }

    explicit operator bool() const { return pPtr != nullptr; }
    T* operator->() const { return pPtr; }

private:
    T* pPtr;  // 00
};
