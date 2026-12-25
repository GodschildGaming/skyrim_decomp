// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h; the twin unit reconstruction/unmapped/support/Ownerab9670_ab9670.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xab9670 (unmapped/support/Ownerab9670_ab9670.cpp): source copied, names replaced by placeholders, no other change.
// Ownerac1e10, Keyac1e10, Functionac1e10, unk00, unk08, unk10, a_left, a_right: GUESS(low) STANDIN; only what the code uses is declared
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkBool.h"

// The two keys compared: only the two ordering words are read.
struct Keyac1e10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Ownerac1e10
{
public:
    // guess: returns whether a_left orders first: the smaller unk08, or on equal unk08 the larger unk10.
    static hkBool Functionac1e10(const Keyac1e10& a_left, const Keyac1e10& a_right);  // compared: 0xac1e10
};
