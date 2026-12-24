// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, Copy: declared in unmapped/support/BSFixedString_eb11e0.h, labelled there
// NiStringExtraData_ef7300, SetValue, a_value, unk00, value: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BSFixedString_eb11e0.h"

// A view of NiStringExtraData up to its value; the merged class declares that string without the copy used here.
class NiStringExtraData_ef7300
{
public:
    BSFixedString&SetValue(const BSFixedString& a_value);  // compared: 0xef7300

    std::uint8_t unk00[0x18];  // 00
    BSFixedString value;  // 18
};
static_assert(offsetof(NiStringExtraData_ef7300, value) == 0x18, "NiStringExtraData_ef7300::value offset");
