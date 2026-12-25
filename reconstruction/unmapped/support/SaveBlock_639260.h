// Source exposure: mixed (community headers and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaveBlock_639260, SaveBlock_639260::Reserve, SaveBlock_639260::bytes, a_size: GUESS(low) STANDIN; the owner is one of the save code's buffers
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class SaveBlock_639260
{
public:
    void Reserve(std::uint32_t a_size);  // compared: 0x639260

    void* bytes;  // 00
};
