// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f3110, HighProcessData_6f3110: GUESS(low) STANDIN; views of ActorProcess and HighProcessData
// middleLow, middleHigh, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallArray_6f3110, BSTSmallArray_6f3110::push_back, Function6f3110, Value6f3110, Value6f3110::value, unk000, unk400, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim_shared/actors/PlayerCharacter_7513d0.h"

// A number that starts as zero until a copy gives it a value.
struct Value6f3110
{
    Value6f3110() : value(0) {}
    explicit Value6f3110(std::uint32_t a_value) : Value6f3110() { value = a_value; }
    Value6f3110(const Value6f3110& a_other) : Value6f3110(a_other.value) {}

    std::uint32_t value;  // 00
};
static_assert(sizeof(Value6f3110) == 0x4, "Value6f3110 size");

// The merged BSTSmallArray only appends default-constructed items; this one appends a copy.
template <class T, std::uint32_t N>
class BSTSmallArray_6f3110 : public BSTSmallArray<T, N>
{
public:
    void push_back(const T& a_value)
    {
        using Allocator = BSTSmallArrayHeapAllocator<sizeof(T) * N>;
        const std::uint32_t index =
            this->ReserveSlotce0a20(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != static_cast<std::uint32_t>(-1)) {
            new (&this->data()[index]) T(a_value);
        }
    }
};

class HighProcessData_6f3110
{
public:
    std::uint8_t                         unk000[0x400];  // 000
    BSTSmallArray_6f3110<Value6f3110, 2> unk400;         // 400
};
static_assert(offsetof(HighProcessData_6f3110, unk400) == 0x400, "HighProcessData unk400 offset");

// The merged views of ActorProcess do not say what the high process data holds.
class ActorProcess_6f3110
{
public:
    void Function6f3110(const Value6f3110& a_value);

    void*                   middleLow;   // 00
    void*                   middleHigh;  // 08
    HighProcessData_6f3110* high;        // 10
};
static_assert(offsetof(ActorProcess_6f3110, high) == 0x10, "ActorProcess high offset");
