// Source exposure: mixed (the pinned image listing; fo4-private and CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the compared body is an instantiation of BSTArray::Add in the merged reconstruction/bscore/BSTArray_4e9760.h, which was adapted from fo4-private@1b765c70 (author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedFlagc408b0, name, value: GUESS(low); only the size and the copied fields are known
// BSTArray, BSScrapArrayAllocator, Namec40820: declared and labelled in the included headers
// Adapted bodies: none

#pragma once

#include <cstdint>

#include "BSTArray_4e9760.h"
#include "BSTArray_c40820.h"

// A name with a one-byte value.
struct NamedFlagc408b0
{
    Namec40820    name;   // 00
    std::uint8_t  value;  // 08
};
static_assert(sizeof(NamedFlagc408b0) == 0x10, "NamedFlagc408b0 size");
