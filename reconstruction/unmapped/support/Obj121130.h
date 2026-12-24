// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Obj121130, Obj121130::SetUnk00, Obj121130::unk00: GUESS(low) STANDIN; the owner class is unknown and no caller was found
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj121130
{
public:
    void SetUnk00(std::uint32_t a_value);  // compared: 0x121130

    std::uint32_t unk00;  // 00
};
