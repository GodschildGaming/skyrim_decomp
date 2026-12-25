// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and an adapted sibling template, fo4-private@1b765c70, through the included headers).
// Code origin: original reconstruction from the pinned image listing; its body follows the BSTArray::Add template of the included BSTArray_4e9760.h, which is adapted there from the sibling fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Append: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through bscore/BSTArray_4e9760.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// ClipListbe1f70, Elementbe1f70, first, second, unk10, a_first, a_second: GUESS(low) STANDIN; the function is called where animation clips are collected (0xbe3ac0 stands in the table of BShkbUtils::ProspectiveEventClipAddingFunctor)
// BSTArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor: from BSTArray_4e9760.h, labelled there
#pragma once

#include <cstdint>

#include "BSTArray_4e9760.h"

// Two pointers and a small number that starts at zero.
struct Elementbe1f70
{
    Elementbe1f70(void* a_first, void* a_second) :
        first(a_first),
        second(a_second),
        unk10(0)
    {
    }

    void*         first;   // 00
    void*         second;  // 08
    std::uint16_t unk10;   // 10
};
static_assert(sizeof(Elementbe1f70) == 0x18, "Elementbe1f70 size");

// A scratch list of such pairs.
class ClipListbe1f70 : public BSTArray<Elementbe1f70, BSScrapArrayAllocator>
{
public:
    // Appends a pair; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Append(void* a_first, void* a_second);  // compared: 0xbe1f70
};
