// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LandRecord_2aa390::CreateGroupData, LandRecord_2aa390, GroupHeader_2aa390: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// recordType, length, label, type, stamp, cell, unk00, a_out, a_parent, cellID: GUESS(low); builds the group header a land record belongs in under a parent group
#pragma once

#include <cstdint>

#include "skyrim_shared/world/TESObjectCELL_2b96b0.h"

extern std::uint32_t g_tes4RecordType;  // 0x2078250

// The header of a group of records.
struct GroupHeader_2aa390
{
    std::uint32_t recordType;  // 00
    std::uint32_t length;      // 04
    std::uint32_t label;       // 08
    std::uint32_t type;        // 0C
    std::uint32_t stamp;       // 10
};

// Partial view of LandRecord_2aa390: the cell it lies in.
struct LandRecord_2aa390
{
    virtual void CreateGroupData(GroupHeader_2aa390* a_out, const GroupHeader_2aa390* a_parent);  // 00

    std::uint64_t  unk00[5];  // 08
    TESObjectCELL* cell;      // 30
};
