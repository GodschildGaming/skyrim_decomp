// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: adapted from the matched 0x3f2930 (reconstruction/skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESNPC: STANDIN EXE_RTTI; partial view, only what this function reads
// TESNPC::IsListed3c3e40, key, listed, table, entry, sentinel, found: GUESS(low); that the function belongs to TESNPC comes from the target list; the table is keyed by pointers, and only the presence of the key is asked
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/StaticObjectWrappers.h"
#include "../dialogue/TESTopicInfo_3f2930.h"

class TESNPC
{
public:
    // Whether the global table holds an entry for this actor base.
    bool IsListed3c3e40() const;  // compared: 0x3c3e40
};
