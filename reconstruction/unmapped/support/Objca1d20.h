// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStringPtr, ctor_1409cb860: CRASHLOGGER_PDB(59818@2026.10.24); declared in bshavok/hkStringPtr_aa77f0.h
// Objca1d20, SetText, a_text, unk00, text: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkStringPtr_aa77f0.h"

// The owner is not identified; it keeps a string at 0x20.
class Objca1d20
{
public:
    hkStringPtr*SetText(const char* a_text);  // compared: 0xca1d20

    std::uint8_t unk00[0x20];  // 00
    hkStringPtr text;  // 20
};
static_assert(offsetof(Objca1d20, text) == 0x20, "Objca1d20::text offset");
