// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x12650a0 (unmapped/support/Element12650a0, same change), which follows the merged unit for 0x1264e70 (unmapped/support/Element1264e70); only the element differs.
// SPDX-License-Identifier: CC0-1.0
// Element13f4550, DestroyRange13f4550, items00, items48, items98, unk18, unk60, unkB0, a_first, a_last: GUESS(low) STANDIN; original owner is unknown
// Array12650a0: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: the compared body, from its twin 0x12650a0 (unmapped/support/Element12650a0.cpp, same change)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element12650a0.h"

// An element with three buffers; the rest of its fields are unknown.
class Element13f4550
{
public:
    Array12650a0 items00;  // 00
    std::uint8_t unk18[0x30];  // 18
    Array12650a0 items48;  // 48
    std::uint8_t unk60[0x38];  // 60
    Array12650a0 items98;  // 98
    std::uint8_t unkB0[0x30];  // B0
};
static_assert(offsetof(Element13f4550, items48) == 0x48, "items48 offset");
static_assert(offsetof(Element13f4550, items98) == 0x98, "items98 offset");
static_assert(sizeof(Element13f4550) == 0xE0, "element size");

void DestroyRange13f4550(Element13f4550* a_first, Element13f4550* a_last);  // compared: 0x13f4550
