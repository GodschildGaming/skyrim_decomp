// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Objac6b10, Objac6b10::SetUnkC6, Objac6b10::unkC6: GUESS(low) STANDIN; the owner class is unknown and no caller was found
// Objac6b10::unk00: GUESS(low); storage before the member
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Objac6b10
{
public:
    void SetUnkC6(std::uint8_t a_value);  // compared: 0xac6b10

    std::uint8_t unk00[0xC6];  // 00
    std::uint8_t unkC6;  // C6
};
static_assert(offsetof(Objac6b10, unkC6) == 0xC6, "Objac6b10::unkC6 offset");
