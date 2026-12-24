// Source exposure: mixed (community headers; the 2013 symbol map; the pinned image listing).
// Code origin: stamped as a twin of this author's own unit for 0xde9b70 (thirdparty/scaleform/GHash_de9b70); same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Map_de9dd0: GUESS(low)
// GString as the stored type: GUESS(low); the owner builds and releases it as a string, and the 2013 symbol map has such a map
// Adapted bodies: the lookup bodies, through the template of its twin 0xde9b70 (thirdparty/scaleform/GHash_de9b70.h), which names their sources.
#pragma once

#include <cstdint>

#include "GHash_de9b70.h"
#include "GString.h"

// The owner keeps this map at 0x68. The key is made of two 32-bit numbers.
using Map_de9dd0 = GHash<std::uint64_t, GString>;
static_assert(sizeof(Map_de9dd0::Container::Entry) == 0x20, "Map_de9dd0 entry size");
