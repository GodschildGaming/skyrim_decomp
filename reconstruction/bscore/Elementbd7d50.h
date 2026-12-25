// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the template is the one of the included BSScrapArray_9c5200.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementbd7d50, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; only the size and the three strings are known
// BSScrapArray, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "BSFixedString.h"
#include "BSScrapArray_9c5200.h"

// The elements of the array: three strings and two words that need no release.
struct Elementbd7d50
{
    BSFixedString unk00;     // 00
    BSFixedString unk08;     // 08
    BSFixedString unk10;     // 10
    std::uint64_t unk18[2];  // 18
};
static_assert(sizeof(Elementbd7d50) == 0x28, "Elementbd7d50 size");
