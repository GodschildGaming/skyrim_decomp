// Source exposure: mixed (community headers; community source; the pinned image listing).
// Code origin: the teardown code follows from the types of the three global arrays; the array template and the counted object come from the merged headers bscore/BSTArray_585690.h and unmapped/support/Obj2b9d90.h, and the two element destructors here follow Entry2b9d90::~Entry2b9d90 of the second.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, Entry2b9d90, Target2b9d90, DecRef: declared and labelled in the two included merged headers
// Entry1794a10, Entry179d400: STANDIN GUESS(low); only the counted pointer, its place and the stride are known
// g_array31df168, g_array3230788, g_array3245540, ptr00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Obj2b9d90.h"
#include "BSTArray_585690.h"

// An element that is one counted pointer.
struct Entry1794a10
{
    // Gives back the count this element holds.
    ~Entry1794a10()
    {
        if (ptr00) {
            ptr00->DecRef();
        }
    }

    Target2b9d90* ptr00;  // 00
};
static_assert(sizeof(Entry1794a10) == 0x8, "Entry1794a10 size");

// An element with a counted pointer first and eight more bytes that need no destruction.
struct Entry179d400
{
    // Gives back the count this element holds.
    ~Entry179d400()
    {
        if (ptr00) {
            ptr00->DecRef();
        }
    }

    Target2b9d90* ptr00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(Entry179d400, unk08) == 0x8, "Entry179d400::unk08 offset");
static_assert(sizeof(Entry179d400) == 0x10, "Entry179d400 size");
static_assert(offsetof(Entry2b9d90, ptr08) == 0x8, "Entry2b9d90::ptr08 offset");
static_assert(sizeof(BSTArray<Entry2b9d90>) == 0x18, "BSTArray size");

// The three arrays, named by their addresses. The merged Obj2b9d90.h describes the first one, without its destructor, as g_array2b9d90.
extern BSTArray<Entry2b9d90> g_array31df168;
extern BSTArray<Entry1794a10> g_array3230788;
extern BSTArray<Entry179d400> g_array3245540;
