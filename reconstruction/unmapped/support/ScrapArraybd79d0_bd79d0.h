// Source exposure: mixed (the pinned image listing; through the shared headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged twin 0xbd7ae0 (unmapped/support/Ownerbd7ae0_bd7ae0), with an element that destroys its own members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapArraybd79d0, Elementbd79d0, ArrayPairbd91d0, name, arrays, first, second: GUESS(low) STANDIN; the owner of the array is not known
// BSScrapArrayAllocator, BSTArrayBase, BSScrapArray, Free, data, size: from bscore/BSTArray.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray.h"

// Two scratch arrays; what they hold is not known.
struct ArrayPairbd91d0
{
    ~ArrayPairbd91d0();  // callee at 0xbd91d0, declared only

    BSScrapArray<void*> first;   // 00
    BSScrapArray<void*> second;  // 20
};
static_assert(sizeof(ArrayPairbd91d0) == 0x40, "ArrayPairbd91d0 size");

// guess: a name and the two arrays kept under it.
struct Elementbd79d0
{
    BSFixedString   name;    // 00
    ArrayPairbd91d0 arrays;  // 08
};
static_assert(offsetof(Elementbd79d0, arrays) == 0x08, "arrays offset");
static_assert(sizeof(Elementbd79d0) == 0x48, "Elementbd79d0 size");

// guess: a scratch array of such elements, the allocator at 0 and the element count at 18.
class ScrapArraybd79d0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArraybd79d0();  // compared: 0xbd79d0
};
static_assert(sizeof(ScrapArraybd79d0) == 0x20, "ScrapArraybd79d0 size");
