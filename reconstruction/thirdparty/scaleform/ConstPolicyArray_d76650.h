// Source exposure: mixed (community headers, partly through GArrayDataBase_e5f480.h; the pinned image listing).
// Code origin: adapted; ConstPolicyArray::Reserve and the policy accessors follow the community headers cited below and are checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayConstPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy without the constructors
// MinCapacity, Granularity, NeverShrink, GArrayConstPolicy::capacity, NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity, SetCapacity, a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method and members of ConstPolicyArray
// ConstPolicyArray, T, Allocator, Policy, gran, newCapacity: STANDIN GUESS(low); the merged GArrayDataBase stand-in has one fixed policy, this one takes the policy as a parameter
// GWaitable, GWaitable::HandlerStruct: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the caller at 0xd752a4 stores a function and its argument in each element, and NG keeps these handlers in an array with this policy
// GWaitable::WaitHandler, GWaitable::HandlerStruct::handler, GWaitable::HandlerStruct::userData, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Element118f550, unk00: STANDIN GUESS(low); only the element size is known
// AutoHeapAllocator, GlobalHeapAllocator, GMemory, UPInt: from thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
// Adapted bodies: ConstPolicyArray::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), as in the merged GArrayDataBase_e5f480.h. The GArrayConstPolicy accessors follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayConstPolicy.h:19 to 24 (MIT).
#pragma once

#include <cstdint>

#include "GArrayDataBase_e5f480.h"

// A capacity policy whose limits are fixed at compile time.
template <std::int32_t MinCapacity, std::int32_t Granularity, bool NeverShrink>
struct GArrayConstPolicy
{
    // Returns whether the capacity must never shrink.
    bool NeverShrinking() const { return NeverShrink; }

    // Returns the smallest capacity.
    UPInt GetMinCapacity() const { return MinCapacity; }

    // Returns the step that capacities are rounded up to.
    UPInt GetGranularity() const { return Granularity; }

    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;  // 00
};

template <class T, class Allocator, class Policy>
struct ConstPolicyArray
{
    // Does nothing for a smaller capacity under a policy that never shrinks. Otherwise frees the storage
    // for a zero capacity, or rounds the capacity up to the granularity and reallocates or allocates.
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

    T*     data;    // 00
    UPInt  size;    // 08
    Policy policy;  // 10
};

// A partial view of GWaitable: only the record of one waiting handler.
class GWaitable
{
public:
    using WaitHandler = void (*)(void* a_data);

    class HandlerStruct
    {
    public:
        WaitHandler handler;   // 00
        void*       userData;  // 08
    };
};
static_assert(sizeof(GWaitable::HandlerStruct) == 0x10, "GWaitable::HandlerStruct size");

struct Element118f550
{
    std::uint64_t unk00[30];  // 00
};
static_assert(sizeof(Element118f550) == 0xF0, "Element118f550 size");
