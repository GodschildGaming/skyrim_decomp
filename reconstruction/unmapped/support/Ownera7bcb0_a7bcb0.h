// Source exposure: mixed (the pinned image listing; the included header of 0xa7bdc0, which draws on the image listing only).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Calla83e70: from unmapped/support/FreeFunction_a7bdc0.h, labelled there
// Ownera7bcb0, Ownera7bcb0::Ownera7bcb0, ptr00, byte08, flags08, unk10, unk18, unk20: GUESS(low) STANDIN; only what the code uses is declared
// a_text: GUESS(low); placeholder name
#pragma once

#include <cstdint>
#include <string>

#include "FreeFunction_a7bdc0.h"

class Ownera7bcb0
{
public:
    // Marks the object with the low byte 4 and the 0x100 flag, clears the three words at 10, 18 and 20,
    // and stores the result of the helper called with the text's characters and its length in ptr00.
    explicit Ownera7bcb0(const std::string& a_text);

    void* ptr00;                  // 00
    union
    {
        std::uint8_t byte08;      // 08
        std::uint32_t flags08;    // 08
    };
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
};
