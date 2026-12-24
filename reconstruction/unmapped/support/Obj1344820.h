// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x13e61a0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x13e61a0 (reconstruction/unmapped/support/Obj13e61a0.cpp).
// Obj1344820, Source1344820, unk00, unk08, unk88, unk90, a_source: GUESS(low) STANDIN; neither type is identified and no caller was found
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the object the pair is taken from.
struct Source1344820
{
    std::uint8_t unk00[0x88];  // 00
    void* unk88;               // 88
    void* unk90;               // 90
};
static_assert(offsetof(Source1344820, unk88) == 0x88, "Source1344820::unk88 offset");
static_assert(offsetof(Source1344820, unk90) == 0x90, "Source1344820::unk90 offset");

class Obj1344820
{
public:
    Obj1344820(const Source1344820& a_source);  // compared: 0x1344820

    void* unk00;  // 00
    void* unk08;  // 08
};
