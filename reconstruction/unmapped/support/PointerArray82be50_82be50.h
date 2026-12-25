// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerArray82be50, PointerArray82be50::Insert, a_index, a_value: GUESS(low); the storage, the count and the functor come from the merged unit leaves/ArrayInsert_01.h
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefPointer82be50, RefPointer82be50::Retain, RefPointer82be50::ptr, a_object, a_rhs: GUESS(low); a smart pointer whose copy stores the pointer before and after it takes the reference, as NiPointer in CombatGroup_81f390.h does
#pragma once

#include <cstdint>
#include <intrin.h>

#include "leaves/ArrayInsert_01.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    long refCount;  // 08
};

// Shares the ownership of a counted object.
class RefPointer82be50
{
public:
    RefPointer82be50(const RefPointer82be50& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }

private:
    // Takes a reference to the object, if any, and returns it.
    static NiRefObject* Retain(NiRefObject* a_object)
    {
        if (a_object) {
            _InterlockedIncrement(&a_object->refCount);  // the count is shared across threads
        }
        return a_object;
    }

    NiRefObject* ptr;  // 00
};
static_assert(sizeof(RefPointer82be50) == 0x08, "the element size the insert passes on");

// An array in the game heap.
class PointerArray82be50 : public ArrayInsert_01_ns::HeapStorage<RefPointer82be50>, public ArrayInsert_01_ns::ArrayBase
{
public:
    bool Insert(std::uint32_t a_index, const RefPointer82be50& a_value);  // compared: 0x82be50
};
