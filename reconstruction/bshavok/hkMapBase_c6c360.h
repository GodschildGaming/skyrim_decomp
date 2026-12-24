// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; the pinned image listing; community declarations through the included header).
// Code origin: stamped as a twin of this author's own unit for 0xc67ce0 (bshavok/hkMapBase_c67ce0); same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleOps_c6c360: SYMBOLS(tesv-2013-map); HandleOps in an unnamed namespace of the binary tagfile writer there, whose save function leads here
// HandleMap_c6c360: GUESS(low)
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase::resizeTable follows the CC0 sibling body named above, through its twin 0xc67ce0.
#pragma once

#include <cstdint>

#include "hkMapBase_c67ce0.h"

// The key rules the binary tagfile writer uses. guess: only the parts read here, which equal the general ones.
struct HandleOps_c6c360 : hkMapOperations<HandleKey>
{
};

using HandleMap_c6c360 = hkMapBase<HandleKey, std::int32_t, HandleOps_c6c360>;
static_assert(sizeof(HandleMap_c6c360) == 0x10, "HandleMap_c6c360 size");
