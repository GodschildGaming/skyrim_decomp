// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4f6b30 (reconstruction/bscore/BSTArray_4f6b30.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::end, BSTArrayIterator: declared and labelled in the included ExtraFactionChanges_185a80.h
// Element10de260, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low) STANDIN; an element of the size the listing steps by, its fields are unknown
#pragma once

#include <cstdint>

#include "skyrim_shared/extradata/ExtraFactionChanges_185a80.h"

struct Element10de260
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(Element10de260) == 0x50, "Element10de260 size");
