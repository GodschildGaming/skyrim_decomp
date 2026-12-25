// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkMemoryAllocator_aaa830.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStringBuf_aad4d0, TextBufferaad4d0, TextBufferaad4d0::SetSize, kInlineCapacity, inlineChars, a_text, a_length, a_size: GUESS(low) STANDIN; a view of hkStringBuf with this constructor and its storage
// hkContainerTempAllocator, s_alloc, getAllocator: GUESS(low); as bshavok/hkpWorld_b5a190.h declares them
// Owneraa5f70, Functionaa5f70: declared in bshavok/Owneraa5f70.h
#pragma once

#include <cstdint>

#include "Owneraa5f70.h"
#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkMemoryAllocator_aaa830.h"

// The allocator that temporary containers use.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;  // data at 0x20bce00
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

// A character array that starts out in storage of its own.
struct TextBufferaad4d0 : hkArray<char>
{
    enum
    {
        kInlineCapacity = 128
    };

    TextBufferaad4d0()
    {
        _data = inlineChars;
        _size = 0;
        // The top bit says that the storage is not from the allocator.
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000u | kInlineCapacity);
    }

    // Changes the size; a buffer that is too small grows to at least twice its capacity.
    void SetSize(std::int32_t a_size)
    {
        const std::int32_t capacity = _capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const std::int32_t doubled = 2 * capacity;
            hkArrayUtil::_reserve(hkContainerTempAllocator::getAllocator(), this, a_size < doubled ? doubled : a_size, sizeof(char));
        }
        _size = a_size;
    }

    char inlineChars[kInlineCapacity];  // 10
};

class hkStringBuf_aad4d0
{
public:
    hkStringBuf_aad4d0(const char* a_text, std::int32_t a_length);

    TextBufferaad4d0 string;  // 00
};
static_assert(sizeof(hkStringBuf_aad4d0) == 0x90, "the array and its 128 characters");
