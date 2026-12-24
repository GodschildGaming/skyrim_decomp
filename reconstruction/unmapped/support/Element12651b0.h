// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x12650a0 (unmapped/support/Element12650a0, same change), which follows the merged unit for 0x1264e70 (unmapped/support/Element1264e70); only the element differs.
// SPDX-License-Identifier: CC0-1.0
// Element12651b0, DestroyRange12651b0, items00, items48, items168, unk18, unk60, unk180, a_first, a_last: GUESS(low) STANDIN; original owner is unknown
// Array12650a0: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: the compared body, from its twin 0x12650a0 (unmapped/support/Element12650a0.cpp, same change)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element12650a0.h"

// An element with three buffers; the rest of its fields are unknown.
class Element12651b0
{
public:
    Array12650a0 items00;  // 00
    std::uint8_t unk18[0x30];  // 18
    Array12650a0 items48;  // 48
    std::uint8_t unk60[0x108];  // 60
    Array12650a0 items168;  // 168
    std::uint8_t unk180[0x48];  // 180
};
static_assert(offsetof(Element12651b0, items48) == 0x48, "items48 offset");
static_assert(offsetof(Element12651b0, items168) == 0x168, "items168 offset");
static_assert(sizeof(Element12651b0) == 0x1C8, "element size");

void DestroyRange12651b0(Element12651b0* a_first, Element12651b0* a_last);  // compared: 0x12651b0
