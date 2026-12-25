// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SoundList_cd2d40::AddFront.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd2d40 SoundList_cd2d40::AddFront
// CI hash: 0xcd2d40 ?AddFront@SoundList_cd2d40@@QEAA_NAEBQEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ae0000_1_o2.cpp:359
// Adapted bodies: SoundList_cd2d40::AddFront.
#include "SoundList_cd2d40.h"

// Fails when storage cannot be had.
bool SoundList_cd2d40::AddFront(void* const& a_value)
{
    bool inserted = false;
    if (sentinel || MakeSentinel()) {
        SoundNode_cd2d40* const node = NewNode();
        if (node) {
            node->value = a_value;
            node->previous = sentinel;
            node->next = sentinel->next;
            sentinel->next->previous = node;
            sentinel->next = node;
            inserted = true;
        }
    }
    return inserted;
}
