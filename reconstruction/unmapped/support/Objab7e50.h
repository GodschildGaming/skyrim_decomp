// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Objab7e50, Objab7e50::SetUnk18, Objab7e50::unk18: GUESS(low) STANDIN; the owner class is unknown and no caller was found
// Objab7e50::unk00: GUESS(low); storage before the member
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Objab7e50
{
public:
    void SetUnk18(std::uint8_t a_value);  // compared: 0xab7e50

    std::uint8_t unk00[0x18];  // 00
    std::uint8_t unk18;  // 18
};
static_assert(offsetof(Objab7e50, unk18) == 0x18, "Objab7e50::unk18 offset");
