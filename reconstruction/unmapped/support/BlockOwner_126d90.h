// Source exposure: mixed (the pinned image listing; community declarations through the merged header MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BlockOwner_126d90, BlockOwner_126d90::~BlockOwner_126d90, BlockOwner_126d90::ReleaseBlock, BlockOwner_126d90::block, BlockOwner_126d90::unk08, BlockOwner_126d90::part, DeleteBlockOwner127030, a_owner: GUESS(low)
// Part15d4d00, Part15d4d00::~Part15d4d00, Part15d4d00::unk00: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// guess: a member with a destructor of its own; its contents are not read here.
class Part15d4d00
{
public:
    ~Part15d4d00();  // callee at 0x15d4d00

    std::uint64_t unk00;  // 00
};

// guess: an object that owns a heap block. The block is released before the member at 10.
class BlockOwner_126d90
{
public:
    ~BlockOwner_126d90();  // compared: 0x126d90

    void*         block;  // 00
    std::uint64_t unk08;  // 08
    Part15d4d00   part;   // 10
};
static_assert(offsetof(BlockOwner_126d90, part) == 0x10, "BlockOwner_126d90::part offset");
static_assert(sizeof(BlockOwner_126d90) == 0x18, "BlockOwner_126d90 size");

// noexcept: the image ends the program when an exception leaves the destruction (its unwind action is the terminate call)
BlockOwner_126d90* DeleteBlockOwner127030(BlockOwner_126d90* a_owner) noexcept;  // compared: 0x127030
