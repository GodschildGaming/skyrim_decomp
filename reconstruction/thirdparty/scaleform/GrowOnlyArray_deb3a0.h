// Source exposure: mixed (the pinned image listing; through GArrayDataBase_e5f480.h, CommonLibSSE-NG declarations; the CommonLibSSE-NG files cited below).
// Code origin: adapted (Reserve and the policy accessors) from the cited CommonLibSSE-NG bodies and checked against the pinned image listing; the heap and its allocators come from GArrayDataBase_e5f480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrowOnlyPolicy, GrowOnlyArray, Allocator: GUESS(low) STANDIN; the array and the policy of GArrayDataBase_e5f480.h, except that the capacity is kept
// NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity, SetCapacity, a_capacity, capacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reserve, data, size, policy, a_heapAddr, a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Elementdeb3a0, Element118f880, unk00: GUESS(low) STANDIN; only the element sizes are known
// Adapted bodies: GrowOnlyArray::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the GrowOnlyPolicy accessors follow include/RE/G/GArrayDefaultPolicy.h:16 to 21 there (MIT).
#pragma once

#include "GArrayDataBase_e5f480.h"

// Capacities are multiples of four and never get smaller.
struct GrowOnlyPolicy
{
    // Returns true: a smaller capacity is not taken over.
    bool NeverShrinking() const { return true; }

    // Returns 0.
    UPInt GetMinCapacity() const { return 0; }

    // Returns 4.
    UPInt GetGranularity() const { return 4; }

    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;  // 00
};

template <class T, class Allocator>
struct GrowOnlyArray
{
    // Does nothing for a capacity below the present one. Otherwise frees the storage for a zero capacity,
    // or rounds the capacity up to the granularity and reallocates or allocates.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity)
    {
        if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
            return;
        }

        if (a_newCapacity < policy.GetMinCapacity()) {
            a_newCapacity = policy.GetMinCapacity();
        }

        if (a_newCapacity == 0) {
            if (data) {
                GMemory::pGlobalHeap->Free(data);
                data = nullptr;
            }
            policy.SetCapacity(0);
        } else {
            const UPInt gran = policy.GetGranularity();
            const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
            if (data) {
                data = static_cast<T*>(GMemory::pGlobalHeap->Realloc(data, sizeof(T) * newCapacity));
            } else {
                data = static_cast<T*>(Allocator::Alloc(a_heapAddr, sizeof(T) * newCapacity));
            }
            policy.SetCapacity(newCapacity);
        }
    }

    T*             data;    // 00
    UPInt          size;    // 08
    GrowOnlyPolicy policy;  // 10
};

struct Elementdeb3a0
{
    std::uint64_t unk00;  // 00
};

struct Element118f880
{
    std::uint32_t unk00;  // 00
};
