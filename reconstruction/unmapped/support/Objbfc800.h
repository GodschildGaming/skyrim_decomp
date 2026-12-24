// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TableAb5710, Reset: GUESS(low); declared in TableAb5710.h
// Objbfc800, ResetTable, unk00, table: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "TableAb5710.h"

// The owner is not identified; it keeps a table at 0x38.
class Objbfc800
{
public:
    void ResetTable();  // compared: 0xbfc800

    std::uint8_t unk00[0x38];  // 00
    TableAb5710 table;  // 38
};
static_assert(offsetof(Objbfc800, table) == 0x38, "Objbfc800::table offset");
