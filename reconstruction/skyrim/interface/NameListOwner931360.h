// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase, BSTArrayBase::RemoveElements, BSTArrayBase::_size: declared in BSTArrayBase_86e2a0.h
// FixedString931360, NameArray931360, NameListOwner931360: STANDIN GUESS(low); views of BSFixedString, of an array of pooled texts, and of the object that holds the array
// NameListOwner931360::RemoveName, NameListOwner931360::unk00, NameListOwner931360::names, NameArray931360::Find, NameArray931360::RemoveRange, NameArray931360::Clear, NameArray931360::names, NameArray931360::capacity, NameArray931360::unk0C, NameArray931360::count, FixedString931360::text, kNotFound: GUESS(low)
// a_name, a_first, a_removed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayBase_86e2a0.h"

class FixedString931360
{
public:
    ~FixedString931360();  // callee at 0xeb1100

    const char* text;  // 00
};

class NameArray931360
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Returns the place of a name, or kNotFound.
    std::uint32_t Find(const FixedString931360& a_name) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < count._size && found == kNotFound; ++i) {
            if (names[i].text == a_name.text) {
                found = i;
            }
        }
        return found;
    }

    // Destroys a run of names and closes the gap they leave.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed)
    {
        FixedString931360* const items = names;
        if (a_removed == count._size) {
            Clear();
        } else {
            FixedString931360* name = items + a_first;
            for (std::uint32_t i = 0; i < a_removed; ++i) {
                name->~FixedString931360();
                ++name;
            }
            count.RemoveElements(names, a_first, a_first + a_removed, count._size - a_first - a_removed, sizeof(FixedString931360));
            count._size -= a_removed;
        }
    }

    // Destroys all names and keeps the storage.
    void Clear()
    {
        if (names) {
            const std::uint32_t size = count._size;
            FixedString931360* name = names;
            for (std::uint32_t i = 0; i < size; ++i) {
                name->~FixedString931360();
                ++name;
            }
            count._size = 0;
        }
    }

    FixedString931360* names;     // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    BSTArrayBase       count;     // 10
};

class NameListOwner931360
{
public:
    void RemoveName(const FixedString931360& a_name);

    std::uint8_t    unk00[0x28];  // 00
    NameArray931360 names;        // 28
};
static_assert(offsetof(NameListOwner931360, names) == 0x28, "names offset");
