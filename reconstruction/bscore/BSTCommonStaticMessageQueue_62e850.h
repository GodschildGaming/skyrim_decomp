// Source exposure: mixed (the image's RTTI and listing; community declarations through BSTSmartPointer.h).
// Code origin: the member is written from the pinned image listing; the smart pointer is that of reconstruction/bscore/BSTSmartPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTCommonStaticMessageQueue, bgs, saveload, Request: STANDIN EXE_RTTI; the class whose virtual table holds this function at slot 6. The class is
//   a partial view without its virtual functions
// Function62e850, unk00, queue, size, unk54, head, a_holder, a_value, hasValue, held, previous, AssignReference62e850: GUESS(low)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSTSmartPointer.h"

namespace bgs
{
    namespace saveload
    {
        // A save or load request, shared by reference count.
        class Request : public CountedObject
        {
        };
    }
}

// Makes a_holder refer to a_value, taking a reference to it and giving up the one held before; the old object is
// deleted if that was its last reference. Does nothing when both are the same object.
template <class T>
inline void AssignReference62e850(BSTSmartPointer<T>& a_holder, T* a_value)
{
    T* const previous = a_holder.ptr;
    if (a_value != previous) {
        if (a_value) {
            // Counts are updated atomically across engine threads.
            _InterlockedIncrement(&a_value->refCount);
        }
        a_holder.ptr = a_value;
        if (previous && previous->DecRef() == 0) {
            delete previous;
        }
    }
}

// A ring of N values of type T.
template <class T, std::uint32_t N>
class BSTCommonStaticMessageQueue
{
public:
    // Moves the oldest value into a_value and returns true; returns false when the ring is empty.
    bool Function62e850(T& a_value);  // compared: 0x62e850

    std::uint8_t  unk00[0x10];  // 00
    T             queue[N];     // 10
    std::uint32_t size;         // 50
    std::uint32_t unk54;        // 54
    std::uint32_t head;         // 58
};
