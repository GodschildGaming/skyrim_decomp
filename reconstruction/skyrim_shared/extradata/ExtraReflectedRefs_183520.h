// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers through the included headers; the public New Vegas sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_b_f4.cpp:182
// AddReference, GetHandle: GUESS(medium); the cited sibling uses these names in its class ExtraReflectorRefs, which has the same shape
// RefList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ExtraReflectedRefs: EXE_RTTI; the owner is taken from the neighbouring functions, one of which is in the virtual table of this class
// ReflectedReference183520, Find, kNotFound, kReflectionMemoryContext, index, a_reference, a_handle, count, unk00: GUESS(low) STANDIN
// Element18fc50, Function18fc50, BSTArray, BSTArrayHeapAllocator, ScopedCtx_147420: declared in unmapped/support/FreeFunction_18fc50.h, bscore/BSTArray_3aa130.h and leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/ScopedCtx_147420.h"
#include "../../unmapped/support/FreeFunction_18fc50.h"

// An object reference; it gives out a handle that stays valid when the reference goes away.
class ReflectedReference183520
{
public:
    Element18fc50 GetHandle();  // callee at 0x2f60c0
};

constexpr std::uint32_t kReflectionMemoryContext = 0x61;
constexpr std::int32_t  kNotFound = -1;

// The references that a surface reflects, probably water (a guess from the class name).
class ExtraReflectedRefs
{
public:
    void AddReference(ReflectedReference183520* a_reference);

    // Returns the place of a handle in the list, or kNotFound.
    std::int32_t Find(const Element18fc50& a_handle)
    {
        std::int32_t index = kNotFound;
        const std::uint32_t count = RefList.iSize;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (static_cast<Element18fc50*>(RefList.QBuffer())[i].value == a_handle.value) {
                index = i;
            }
        }
        return index;
    }

    std::uint8_t                                   unk00[0x10];  // 00
    BSTArray<Element18fc50, BSTArrayHeapAllocator> RefList;      // 10
};
static_assert(offsetof(ExtraReflectedRefs, RefList) == 0x10, "RefList offset");
