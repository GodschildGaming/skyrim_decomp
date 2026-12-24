// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the array template is in BSTArrayIterator.h.
// BSTArrayElement3ad740, unk00: GUESS(low) STANDIN; the element type is unknown, only its size is known
#pragma once

#include <cstdint>

#include "BSTArrayIterator.h"

// An element of the array.
struct BSTArrayElement3ad740
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(BSTArrayElement3ad740) == 0x8, "BSTArrayElement3ad740 size");
