// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the smart pointer comes from reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Function419fa0, Member419fa0, Member419fa0::Unk_00, Member419fa0::Unk_01, Member419fa0::Function02, Member419fa0::held, unk08, List419fa0, Array419fa0, begin, end, data, capacity, unk0C, size, List419fa0::unk00, members, T, gCurrentList419fa0, a_list, previous, member: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// One entry of the list; only its third virtual slot and the reference it holds are known.
class Member419fa0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Function02();  // 02

    std::uint8_t unk08[0x38];        // 08
    NiPointer<NiRefObject> held;     // 40
};
static_assert(offsetof(Member419fa0, held) == 0x40, "Member419fa0::held offset");

// The array of members.
template <class T>
struct Array419fa0
{
    // The first element, or null when the array is empty.
    T* begin() const { return size == 0 ? nullptr : data; }

    // One past the last element, or null when the array is empty.
    T* end() const { return size == 0 ? nullptr : data + size; }

    T* data;                  // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t size;       // 10
};

// An object that owns an array of members.
struct List419fa0
{
    std::uint64_t unk00;                  // 00
    Array419fa0<Member419fa0*> members;   // 08
};
static_assert(offsetof(List419fa0, members) == 0x08, "List419fa0::members offset");

// The list in use.
extern List419fa0* gCurrentList419fa0;

// Releases what the members of the current list hold, makes another list the current one and calls slot 2 of its members.
void Function419fa0(List419fa0* a_list);  // compared: 0x419fa0
