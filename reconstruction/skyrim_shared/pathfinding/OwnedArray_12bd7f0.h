// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the form follows the matched 0x1202580 (reconstruction/skyrim_shared/pathfinding/BSPathingLOSGrid_1202580.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedArray_12bd7f0, OwnedArray_12bd7f0::Clear, OwnedItem_12bd7f0, unk00, items, unk20, held: GUESS(low) STANDIN; the owner and the objects it holds are unknown
// BSTArray: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// An object the array owns; only its virtual destructor is known.
class OwnedItem_12bd7f0
{
public:
    virtual ~OwnedItem_12bd7f0();  // 00
};

// An array of objects it owns, between two pointers the destructor does not touch.
class OwnedArray_12bd7f0
{
public:
    // Deletes the objects and frees the array.
    ~OwnedArray_12bd7f0();  // compared: 0x12bd7f0

    // Deletes every object, then empties the array. The image also has this body on its own at 0x12bd940.
    void Clear()
    {
        for (std::uint32_t i = 0; i < items.size; ++i) {
            OwnedItem_12bd7f0** const held = static_cast<OwnedItem_12bd7f0**>(items.data);
            delete held[i];
        }
        items.Clear();
    }

    void*                        unk00;  // 00
    BSTArray<OwnedItem_12bd7f0*> items;  // 08
    void*                        unk20;  // 20
};
static_assert(offsetof(OwnedArray_12bd7f0, items) == 0x08, "OwnedArray_12bd7f0::items offset");
static_assert(sizeof(OwnedArray_12bd7f0) == 0x28, "the size its owner passes to the delete");
