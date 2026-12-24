// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Objb73430, Objb73430::SetUnk14, Objb73430::unk14: GUESS(low) STANDIN; the owner class is unknown and no caller was found
// Objb73430::unk00: GUESS(low); storage before the member
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Objb73430
{
public:
    void SetUnk14(std::uint8_t a_value);  // compared: 0xb73430

    std::uint8_t unk00[0x14];  // 00
    std::uint8_t unk14;  // 14
};
static_assert(offsetof(Objb73430, unk14) == 0x14, "Objb73430::unk14 offset");
