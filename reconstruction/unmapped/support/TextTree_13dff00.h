// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextTree_13dff00, block, unk0018, items: GUESS(low) STANDIN; what the items stand for is not known
// HeapBlock, TreeArray1343410: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"
#include "TreeArray1343410_1343410.h"

// A long text and the tree of items made from it.
class TextTree_13dff00
{
public:
    ~TextTree_13dff00();

    HeapBlock<char>  block;            // 0000
    std::uint8_t     unk0018[0x17A0];  // 0018
    TreeArray1343410 items;            // 17B8
};
static_assert(offsetof(TextTree_13dff00, items) == 0x17B8, "TextTree_13dff00::items offset");
