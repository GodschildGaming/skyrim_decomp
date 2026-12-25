// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part1256c10, Owner1256c10: GUESS(low) STANDIN
// Function12b8300, a_content, Function1256c10, unk00, unk48, result: GUESS(low)
#pragma once

#include "unmapped/support/Content125ac80.h"

#include <cstdint>

class Part1256c10
{
public:
    bool Function12b8300(Content125ac80 a_content);
};

class Owner1256c10
{
public:
    bool Function1256c10(Content125ac80 a_content);

    std::uint8_t unk00[0x48];  // 00
    Part1256c10* unk48;        // 48
};
