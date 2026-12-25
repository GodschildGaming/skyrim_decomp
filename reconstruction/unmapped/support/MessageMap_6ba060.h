// Source exposure: mixed (the image's run-time type information; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; the free list and the member types come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// MessageMap_6ba060, MessageMap_6ba060::freeList, MessageMap_6ba060::unk218, MessageMap_6ba060::unk220: GUESS(low) STANDIN; the actor movement message map without its singleton base
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Character_6a7f30.h"

class MessageMap_6ba060
{
public:
    ~MessageMap_6ba060();  // compared: 0x6ba060

    BSTStaticFreeList<Wrapper6ba8c0, 16> freeList;     // 000
    std::uint8_t                         unk218[0x8];  // 218
    Lock6ba8f0                           unk220;       // 220
};
static_assert(offsetof(MessageMap_6ba060, unk220) == 0x220, "unk220 offset");
