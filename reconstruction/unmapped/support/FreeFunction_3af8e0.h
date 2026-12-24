// Source exposure: mixed (the pinned image listing; the sibling fo4-private, through the twin).
// Code origin: adapted from the unit of its twin 0x38b720 (skyrim_shared/actors/BGSBodyPartData); types, offsets and constants from this function's own listing.
// Function3af8e0: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through skyrim_shared/actors/BGSBodyPartData.cpp
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/BGSBodyPartData.cpp:143
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/BGSBodyPartData.cpp:36
// SPDX-License-Identifier: CC0-1.0
// Function3af8e0, Table3af8e0, Entry3af8e0, entries: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

struct Entry3af8e0;

struct Table3af8e0
{
    Entry3af8e0* entries[8];  // 00
};

Entry3af8e0* Function3af8e0(const Table3af8e0* a_table, std::int32_t a_index);  // compared: 0x3af8e0
