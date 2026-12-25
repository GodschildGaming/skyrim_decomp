// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRangeNode: EXE_RTTI
// name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ParseRangeFromName, first, last, unk00, unk18, unk12C: GUESS(low); the function is in slot 3E of BSRangeNode and of three classes derived from it
// A partial view, as in the merged BSValueNode_fd35f0.h: the merged headers of BSRangeNode have no members for the name and the range.
#pragma once

#include <cstddef>
#include <cstdint>

class BSRangeNode
{
public:
    // Takes the range from the end of the node's name.
    void ParseRangeFromName();  // compared: 0xfdd8c0

    std::uint8_t unk00[0x10];   // 00
    const char*  name;          // 10
    std::uint8_t unk18[0x112];  // 18
    std::uint8_t first;         // 12A
    std::uint8_t last;          // 12B
    std::uint8_t unk12C[0x4];   // 12C
};
static_assert(sizeof(BSRangeNode) == 0x130, "BSRangeNode size");
static_assert(offsetof(BSRangeNode, name) == 0x10, "BSRangeNode::name offset");
static_assert(offsetof(BSRangeNode, first) == 0x12A, "BSRangeNode::first offset");
static_assert(offsetof(BSRangeNode, last) == 0x12B, "BSRangeNode::last offset");
