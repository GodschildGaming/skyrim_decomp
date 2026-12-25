// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: CC0-1.0
// UniqueArray, UniqueArray::AddUnique, found, size, a_item: GUESS(low)
// Owner6453c0, Owner6453c0::AddMember, Owner6453c0::unk00, Owner6453c0::members, Member6453c0, Member6453c0::Attach, a_member, a_owner: GUESS(low) STANDIN; only the array's place and the call to the new member are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// An array that keeps each element once.
template <class T, class A>
class UniqueArray : public BSTArray<T, A>
{
public:
    // Appends the element unless the array has it already; returns whether it was missing.
    bool AddUnique(T a_item)
    {
        std::uint32_t       found = 0xFFFFFFFF;
        const std::uint32_t size = this->iSize;
        for (std::uint32_t i = 0; i < size && found == 0xFFFFFFFF; ++i) {
            if (static_cast<T*>(this->QBuffer())[i] == a_item) {
                found = i;
            }
        }
        if (found != 0xFFFFFFFF) {
            return false;
        }
        this->Add(a_item);
        return true;
    }
};

class Owner6453c0;

class Member6453c0
{
public:
    void Attach(Owner6453c0* a_owner);  // callee at 0x645480, declared only
};

class Owner6453c0
{
public:
    void AddMember(Member6453c0* a_member);  // compared: 0x6453c0

    std::uint8_t                                      unk00[0x10];  // 00
    UniqueArray<Member6453c0*, BSTArrayHeapAllocator> members;      // 10
};
static_assert(offsetof(Owner6453c0, members) == 0x10, "members offset");
