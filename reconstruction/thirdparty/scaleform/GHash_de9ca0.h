// Source exposure: mixed (community headers; the 2013 symbol map; the pinned image listing).
// Code origin: stamped as a twin of this author's own unit for 0xde9b70 (thirdparty/scaleform/GHash_de9b70); same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Value_de9ca0, unk00, Map_de9ca0: GUESS(low) STANDIN; what the map stores is not identified, only that it is counted
// Adapted bodies: the lookup bodies, through the template of its twin 0xde9b70 (thirdparty/scaleform/GHash_de9b70.h), which names their sources.
#pragma once

#include <cstdint>

#include "GHash_de9b70.h"

struct Value_de9ca0
{
    void* unk00;  // 00, a counted object
};

// The owner keeps this map at 0x18. The key is made of two 32-bit numbers.
using Map_de9ca0 = GHash<std::uint64_t, Value_de9ca0>;
static_assert(sizeof(Map_de9ca0::Container::Entry) == 0x20, "Map_de9ca0 entry size");
