// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Objbd6e30, Objbd6e30::SetUnk00, Objbd6e30::unk00: GUESS(low) STANDIN; the owner class is unknown and no caller was found
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objbd6e30
{
public:
    void SetUnk00(std::uint32_t a_value);  // compared: 0xbd6e30

    std::uint32_t unk00;  // 00
};
