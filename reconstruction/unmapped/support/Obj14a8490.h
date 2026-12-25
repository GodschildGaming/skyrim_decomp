// Source exposure: mixed (the pinned image listing; community declarations, through bscore/BSFixedString.h and bscore/BSTArray.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj14a8490, unk00, first, second, third, items: GUESS(low); the element type is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"

// Three strings and a scratch array.
class Obj14a8490
{
public:
    ~Obj14a8490();  // compared: 0x14a8490

    std::uint64_t       unk00;   // 00
    BSFixedString       first;   // 08
    BSFixedString       second;  // 10
    BSFixedString       third;   // 18
    BSScrapArray<void*> items;   // 20
};
static_assert(offsetof(Obj14a8490, items) == 0x20, "Obj14a8490::items offset");
