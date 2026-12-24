// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, Copy: declared in unmapped/support/BSFixedString_eb11e0.h, labelled there
// Objf81a30, SetName, a_name, unk00, name: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFixedString_eb11e0.h"

// The owner is not identified; it keeps an interned string at 0x8.
class Objf81a30
{
public:
    BSFixedString&SetName(const BSFixedString& a_name);  // compared: 0xf81a30

    std::uint8_t unk00[0x8];  // 00
    BSFixedString name;  // 08
};
static_assert(offsetof(Objf81a30, name) == 0x8, "Objf81a30::name offset");
