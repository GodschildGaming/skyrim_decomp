// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SoundList_cd2d40::AddFront, SoundList_cd2d40, SoundNode_cd2d40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// next, previous, value, sentinel, MakeSentinel, NewNode, a_value, node, inserted: GUESS(low); adds a value at the front of a ring list
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSTDerivedCreator_MovementMessageJump_MovementMessage__121b160.h"

// One link of the ring.
struct SoundNode_cd2d40
{
    SoundNode_cd2d40* next;      // 00
    SoundNode_cd2d40* previous;  // 08
    void*             value;     // 10
};

// The ring; its sentinel is made on first use.
struct SoundList_cd2d40
{
    // By reference: the caller's slot is read only after the storage is taken.
    bool AddFront(void* const& a_value);

    // Takes storage for one link.
    static SoundNode_cd2d40* NewNode()
    {
        if (g_memoryMgrState121b160 != 2U) {
            g_memoryMgr121b160.EnsureInit(&g_memoryMgrState121b160);
        }
        return static_cast<SoundNode_cd2d40*>(g_memoryMgr121b160.GetBlock(sizeof(SoundNode_cd2d40), 0U, false));
    }

    // Makes a sentinel that points to itself.
    bool MakeSentinel()
    {
        sentinel = NewNode();
        if (sentinel) {
            sentinel->next = sentinel;
            sentinel->previous = sentinel;
        }
        return sentinel != nullptr;
    }

    SoundNode_cd2d40* sentinel;  // 00
};
