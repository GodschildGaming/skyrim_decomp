// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab9670, Keyab9670, Functionab9670, unk00, unk08, unk10, a_left, a_right: GUESS(low) STANDIN; only what the code uses is declared
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkBool.h"

// The two keys compared: only the two ordering words are read.
struct Keyab9670
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Ownerab9670
{
public:
    // guess: returns whether a_left orders first: the smaller unk08, or on equal unk08 the larger unk10.
    static hkBool Functionab9670(const Keyab9670& a_left, const Keyab9670& a_right);  // compared: 0xab9670
};
