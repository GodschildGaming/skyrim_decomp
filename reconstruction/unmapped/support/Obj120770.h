// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Obj120770, Obj120770::SetUnk00, Obj120770::unk00: GUESS(low) STANDIN; the owner class is unknown and no caller was found
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj120770
{
public:
    void SetUnk00(std::uint8_t a_value);  // compared: 0x120770

    std::uint8_t unk00;  // 00
};
