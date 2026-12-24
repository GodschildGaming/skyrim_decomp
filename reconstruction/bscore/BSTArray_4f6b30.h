// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the compared body is the BSTArray::end template of the merged skyrim_shared/extradata/ExtraFactionChanges_185a80.h; only the element type and the instantiation are new.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::end, BSTArrayIterator: declared and labelled in the included ExtraFactionChanges_185a80.h
// Element4f6b30, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low) STANDIN; an element of the size the listing steps by, its fields are unknown
#pragma once

#include <cstdint>

#include "skyrim_shared/extradata/ExtraFactionChanges_185a80.h"

struct Element4f6b30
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
static_assert(sizeof(Element4f6b30) == 0x50, "Element4f6b30 size");
