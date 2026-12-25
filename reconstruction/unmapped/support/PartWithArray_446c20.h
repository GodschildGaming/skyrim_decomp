// Source exposure: mixed (the pinned image listing; community headers through bscore/BSTArray.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PartWithArray, PartWithArray::unk00, PartWithArray::part, PartWithArray::unk09, PartWithArray::items: GUESS(low); the part is only known by the destructor it calls
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../leaves/MemberChain2Dtor.h"

class PartWithArray
{
public:
    ~PartWithArray();  // compared: 0x446c20

    std::uint64_t unk00;        // 00
    Mem_446b20 part;            // 08
    std::uint8_t unk09[0x27];   // 09
    BSTArray<void*> items;      // 30
};
static_assert(offsetof(PartWithArray, part) == 0x8, "part offset");
static_assert(offsetof(PartWithArray, items) == 0x30, "array offset");
