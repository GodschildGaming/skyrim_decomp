// Source exposure: mixed (the pinned image listing; fo4-private and CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the compared body is an instantiation of BSTArray::Add in the merged reconstruction/bscore/BSTArray_4e9760.h, which was adapted from fo4-private@1b765c70 (author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Namec40820, NamedNumberc40820, string, name, value: GUESS(low); only the sizes and the copied fields are known
// BSTArray, BSScrapArrayAllocator, BSFixedString, Add: declared and labelled in the included merged headers
// Adapted bodies: none here; BSTArray::Add is in the included bscore/BSTArray_4e9760.h

#pragma once

#include <cstdint>
#include <new>

#include "BSFixedString.h"
#include "BSTArray_4e9760.h"

// guess: the string is a member of a structure of its own.
struct Namec40820
{
    BSFixedString string;  // 00
};
static_assert(sizeof(Namec40820) == 0x08, "Namec40820 size");

// A name with a number.
struct NamedNumberc40820
{
    Namec40820    name;   // 00
    std::uint32_t value;  // 08
};
static_assert(sizeof(NamedNumberc40820) == 0x10, "NamedNumberc40820 size");
