// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objcbdac0, Entry, AddEntry, object, value, unk00, unk08, entries, g_containerAllocator20bce00, a_object, a_value, entry: GUESS(low); the class is not identified
// hkArray, hkArrayUtil, hkMemoryAllocator: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArrayUtil.h"

class Objcbdac0
{
public:
    struct Entry
    {
        void*        object;  // 00
        std::int32_t value;   // 08
    };

    void AddEntry(void* a_object, std::int32_t a_value);  // compared: 0xcbdac0

    std::uint64_t  unk00;    // 00
    std::uint64_t  unk08;    // 08
    hkArray<Entry> entries;  // 10
};
static_assert(sizeof(Objcbdac0::Entry) == 0x10, "Entry size");
static_assert(offsetof(Objcbdac0, entries) == 0x10, "entries offset");

// guess: the allocator of Havok's short-lived containers.
extern hkMemoryAllocator g_containerAllocator20bce00;
